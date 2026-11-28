#import "AxsSquidRESettingsSaveFixPortable.h"
#import <Foundation/Foundation.h>
#import <dispatch/dispatch.h>
#import <os/lock.h>
#include <stdint.h>
#include <stdlib.h>
#include "AxsSquidRESettingsSaveFixPathBytes.h"

#if __has_feature(objc_arc)
#error "AxsSquidRESettingsSaveFixPortable.m requires MRC"
#endif

/* Public-API replacement for the private authenticated block descriptor.
 * A stack context is never captured: dispatch_async_f receives owned heap state.
 * Path bytes are decoded under a lock, copied into an explicit UTF-8 NSString,
 * and then the verified synchronous BODY is called on the global default queue.
 */
typedef struct AxsSquidRESettingsSaveFixContext {
    id value;
    id key;
} AxsSquidRESettingsSaveFixContext;

static os_unfair_lock axs_squidresettingssavefix_path_lock = OS_UNFAIR_LOCK_INIT;

static NSString *axs_squidresettingssavefix_create_path_string(void)
{
    char utf8[74];
    os_unfair_lock_lock(&axs_squidresettingssavefix_path_lock);
    const volatile uint8_t *source = axs_squidresettingssavefix_path_get_bytes();
    for (NSUInteger i = 0; i < sizeof(utf8); ++i) {
        utf8[i] = (char)source[i];
    }
    os_unfair_lock_unlock(&axs_squidresettingssavefix_path_lock);
    if (utf8[73] != '\0') {
        return nil;
    }
    return [[NSString alloc] initWithBytes:utf8
                                   length:73
                                 encoding:NSUTF8StringEncoding];
}

static void axs_squidresettingssavefix_save_body(id value, id key, NSString *path)
{
    NSMutableDictionary *dictionary =
        [[NSMutableDictionary dictionaryWithContentsOfFile:path] retain];
    if (dictionary == nil) {
        dictionary = [[NSMutableDictionary alloc] init];
    }
    NSUInteger length = [value length];
    if (length == 0) {
        id found = [[dictionary objectForKeyedSubscript:key] retain];
        [found release];
        if (found != nil) {
            [dictionary removeObjectForKey:key];
        }
    } else {
        [dictionary setObject:value forKey:key];
    }
    (void)[dictionary writeToFile:path atomically:YES];
    [dictionary release];
}

static void axs_squidresettingssavefix_work(void *opaque)
{
    AxsSquidRESettingsSaveFixContext *context = (AxsSquidRESettingsSaveFixContext *)opaque;
    id value = context->value;
    id key = context->key;
    NSString *path = nil;
    @autoreleasepool {
        @try {
            path = axs_squidresettingssavefix_create_path_string();
            if (path != nil) {
                axs_squidresettingssavefix_save_body(value, key, path);
            }
        } @finally {
            [path release];
            [key release];
            [value release];
            free(context);
        }
    }
}

/* Call this from the existing -[SKProcessText saveLastSettingsWithValue:key:]
 * implementation after removing its prior body. Do not link a second category
 * defining that selector. This function intentionally defines no selector.
 */
void axs_squidresettingssavefix_schedule(id value, id key)
{
    id ownedValue = [value retain];
    id ownedKey = [key retain];
    AxsSquidRESettingsSaveFixContext *context =
        (AxsSquidRESettingsSaveFixContext *)malloc(sizeof(*context));
    if (context == NULL) {
        [ownedKey release];
        [ownedValue release];
        return;
    }
    context->key = [ownedKey retain];
    context->value = [ownedValue retain];
    dispatch_queue_t queue = dispatch_get_global_queue(0, 0);
    dispatch_async_f(queue, context, axs_squidresettingssavefix_work);
    [ownedKey release];
    [ownedValue release];
}
