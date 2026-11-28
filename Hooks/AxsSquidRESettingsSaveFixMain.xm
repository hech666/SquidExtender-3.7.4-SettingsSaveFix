#import <UIKit/UIKit.h>
#import "AxsSquidRESettingsSaveFixPrivate.h"
#import "AxsSquidRESettingsSaveFixConfig.h"
#import "AxsSquidRESettingsSaveFixPortable.h"

/* Separate compatibility hook; this is not a complete 3.7.4 rebuild. */
%hook SKProcessText

- (void)saveLastSettingsWithValue:(id)value key:(id)key {
    axs_squidresettingssavefix_schedule(value, key);
}

%end

%ctor {
    @autoreleasepool {
        if ([[NSBundle mainBundle].bundleIdentifier
                isEqualToString:AxsSquidRESettingsSaveFixTargetBundleIdentifier]) {
            %init;
        }
    }
}
