#import <UIKit/UIKit.h>
#import "AxsSquidRESettingsSaveFixPrivate.h"
#import "AxsSquidRESettingsSaveFixPortable.h"

/* The Substrate filter plist constrains this ctor to the target bundle set. */
%hook SKProcessText

- (void)saveLastSettingsWithValue:(id)value key:(id)key {
    axs_squidresettingssavefix_schedule(value, key);
}

%end

%ctor {
    @autoreleasepool {
        %init;
    }
}
