# Local Card v1 · Modder SDK

[Deutsch](README.de.md) · [Pioneer Tablet](../README.md) · [Interface](PioneerTabletExtension.h) · [Working example](ShiftCounter.h)

Display a value from your Satisfactory C++ mod on the lowered tablet and let the player open a detail view in **All apps → Mod Apps**. The same provider can supply a widget, an app or both. The example counts button presses locally for one play session.

**Integration model.** Pioneer Tablet 0.7.2 discovers `IPioneerTabletExtensionV1` through Unreal’s modular feature registry under `PioneerTablet.LocalCard.v1`. The header needs **Core**. No Pioneer Tablet module dependency, external service, port, token or web request is needed. Your provider can still load if the tablet is absent.

## Try the shift counter

![Mod Apps showing the empty In-game extensions list before a provider registers](../docs/images/en/mod-apps.webp)

*Before registration, Mod Apps shows an empty list. After step 4, look for Shift counter here.*

1. Copy [PioneerTabletExtension.h](PioneerTabletExtension.h) and [ShiftCounter.h](ShiftCounter.h) into the same private source directory of your existing C++ mod. Keep the interface header unchanged. Check that `Core` is in your module dependencies.
2. Add the include at file scope. Put the member and lifecycle calls inside your module. If you already implement these functions, merge the two calls into them and keep your existing logic.
3. Use one long-lived counter per registration. Register on the game thread after initialisation and unregister before destruction or unloading. A temporary variable in `StartupModule` would leave a dangling pointer.

```cpp
#include "ShiftCounter.h"

// Inside your existing module class
FShiftCounter Counter;

void StartupModule() override
{
    Counter.RegisterCard();
}

void ShutdownModule() override
{
    Counter.UnregisterCard();
}
```

4. Build your mod and load it alongside Pioneer Tablet. Equip the tablet and open **All apps → Mod Apps → Shift counter → Open**. Click **+ 1** twice. The value should read **2**.
5. Choose **Customize → Lowered** and select **Shift counter**. Lower the tablet and check the same value. Return to the card and choose **Reset**. The widget should return to **0** on refresh.
6. Before publishing a provider, replace `Example.ShiftCounter` with a unique identifier such as `YourMod.ShiftCounter`. Keep the ID stable across releases and languages.

## Build your own card

| Member | What your provider supplies |
| --- | --- |
| `StableId() const` | One unique key, 1–64 alphanumeric characters, dots, underscores or hyphens. The first valid provider with a given key wins. |
| `HasApp() const` | Defaults to true. Enables lines and actions. A widget-only provider still has a summary in Mod Apps. |
| `HasWidget() const` | Defaults to true. Makes title and value available under Customize while a binding is available. |
| `Read(APlayerController* Viewer, bool German) const` | Return a fresh `FPioneerTabletCardV1` from cached data. Use the German flag for labels and keep the stable ID language-independent. |
| `Activate(APlayerController* Viewer, int32 Index)` | Handle a zero-based button index. Check the index, current state and permission for each operation. Unknown indices should have no effect. |

For a read-only widget, add this override inside the provider class and omit buttons.

```cpp
bool HasApp() const override { return false; }
```

For an app without a widget, override `HasWidget()` to return `false` instead. Local Card v1 places providers inside **Mod Apps**. It does not inject arbitrary Slate panels or separate top-level desktop tiles.

### Display limits

| Field | What the tablet displays |
| --- | --- |
| `Title` | Up to 32 characters. If empty, the stable ID is used. |
| `Value` | Up to 48 characters. Put the most useful reading and its unit here. |
| `Lines` | First 20 lines, up to 140 characters per line. |
| `Buttons` | First six labels, up to 32 characters each. Indices run from 0 to 5. |

The tablet accepts up to **32 cards** per refresh and stores **16 extension widget bindings** per local profile. Removing a provider clears its displayed data but reserves its binding. Reuse the ID when it returns. Do not generate new IDs per machine, save, player or deployment.

### Refresh and actions

The tablet reads providers on the local game thread, normally about once per second while active, and when opening or interacting with cards. It can call `Read` again to validate a click, then refresh all cards after the action. Keep `Read` cheap and free of side effects. Collect expensive data elsewhere and return a snapshot.

Keep button order stable in both languages. For example, index 0 always adds one and index 1 always resets. Recheck the target in `Activate` because state may have changed since the last refresh. Register and unregister outside callbacks. Treat `Viewer` as a borrowed pointer. Do not keep it as an untracked raw pointer.

### Multiplayer and persistence

The example is local to the module instance. It does not save or replicate the count. For shared data, let your mod own the state, persistence and replication. Use your existing game networking for changes and validate the caller, target, permissions and requested values on the server. Pioneer Tablet’s built-in editor grants cover its own machine and group controls. They do not grant your extension server authority.

## Test before shipping

| Symptom or check | What to inspect |
| --- | --- |
| No entry in Mod Apps | Confirm the module loaded, registered once and still owns the provider. Check the feature name, ID characters, duplicates and the 32-card limit. |
| Card appears but widget is missing | Check `HasWidget()`, existing profile bindings, and whether the widget already occupies another slot in that view. |
| Button has no effect | Check `HasApp()`, the latest button list, zero-based index, server checks and the next snapshot. |
| Changing language breaks actions | Translate labels only. Keep keys and button meanings stable. |
| Removing the tablet or unloading the provider | Test startup without the tablet, then unregister before unloading. Reinstall with the same stable ID and check both widget layouts. |
| Shared edits | Check a permitted and a read-only player, stale targets and reconnects in an actual multiplayer session. |
