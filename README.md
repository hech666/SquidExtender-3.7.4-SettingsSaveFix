# SquidExtender 3.7.4 save-settings compatibility patch

This is a **separate rootless tweak**, not a source reconstruction or replacement build of SquidExtender. It hooks only `-[SKProcessText saveLastSettingsWithValue:key:]` in the `com.apple.UIKit` injection target and implements the observed asynchronous save path using public Foundation/dispatch APIs. It depends on the original `cn.octoforce.squidextender` package at version `3.7.4`.

## Build

GitHub Actions builds an arm64e rootless Debian package on macOS using Theos and the current iPhoneOS SDK, with an iOS 15 deployment target. Run the `Build rootless arm64e tweak` workflow manually or push to `main`; the resulting `.deb` is attached as a workflow artifact. A small host-side test checks the recovered path-byte decoder and guard behavior.

## Scope and limitations

- This is a single-method compatibility add-on, not the complete SquidExtender plugin.
- It does not include the original binary, activation code, or other reconstructed components.
- Static/source compilation and CI success do not establish installation, hook ordering against the original tweak, PAC behavior on device, or a successful settings save. Test only on a suitable test device after reviewing the workflow artifact.
- The replacement intentionally does not call `%orig`; ensure this add-on's hook is the active implementation for the target selector.
