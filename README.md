# SquidExtender 3.7.4 save-settings compatibility patch

This is a **separate rootless tweak**, not a source reconstruction or replacement build of SquidExtender. It hooks only `-[SKProcessText saveLastSettingsWithValue:key:]` in the `com.apple.UIKit` injection target and implements the observed asynchronous save path using public Foundation/dispatch APIs. It depends on the original `cn.octoforce.squidextender` package at version `3.7.4`.

## Build

GitHub Actions builds an arm64e rootless Debian package on macOS using Theos and the current iPhoneOS SDK, with an iOS 15 deployment target. Run the `Build rootless arm64e tweak` workflow manually or push to `main`; the resulting `.deb` is attached as a workflow artifact. A small host-side test checks the recovered path-byte decoder and guard behavior.

## Scope and limitations

- This is a single-method compatibility add-on, not the complete SquidExtender plugin.
- It does not recreate the original initializer, process/argv admission gate, settings UI, or other reconstructed components. The filter uses the original plist's `com.apple.UIKit` entry; because the complete runtime gate is not reconstructed, this add-on can hook more UIKit-hosted processes than the original intended path.
- Static/source compilation and CI success do not establish installation, hook ordering against the original tweak, PAC behavior on device, or a successful settings save. Do not treat the CI artifact as device-validated.
- The replacement intentionally does not call `%orig`; hook ordering with the original tweak and any other hook on this selector must be checked on a test device before use.
