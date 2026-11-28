#ifndef SQUIDRE_SETTINGS_PORTABLE_H
#define SQUIDRE_SETTINGS_PORTABLE_H
#import <Foundation/Foundation.h>

/* Invoke from the existing SKProcessText save method after replacing its body.
 * This module defines no Objective-C selector/category. */
#ifdef __cplusplus
extern "C" {
#endif
void axs_squidresettingssavefix_schedule(id value, id key);
#ifdef __cplusplus
}
#endif
#endif
