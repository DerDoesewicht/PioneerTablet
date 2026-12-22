# Pioneer Tablet

[Deutsch](README.de.md) · [Player guide](docs/GUIDE.md) · [Multiplayer](docs/GUIDE.md#multiplayer) · [Modder SDK](SDK/README.md) · [Report an issue](https://github.com/DerDoesewicht/PioneerTablet/issues)

**A handheld factory dashboard for Satisfactory.** Point at a belt to check throughput, find out why a machine stopped, or open a production plan without leaving the factory floor.

![Pioneer OS with twelve favourite apps, 222 of 459 machines running and four unread notifications](docs/images/en/desktop.webp)

*Factory Monitor shows 222 of 459 machines running. Open Factory Doctor to see which machines need attention, or select Alerts to read the four new notifications.*

## Get your first tablet

1. Install **Pioneer Tablet** in your game profile using [Satisfactory Mod Manager](https://ficsit.app/). Use matching versions on the server and all clients.
2. Unlock **Pioneer Tablet** in **HUB Tier 1** for **10 Iron Plates and 5 Cable**.
3. Craft one at the **Equipment Workshop** for **5 Iron Plates and 2 Cable**. Equip it in a hand slot.
4. Look at a belt with the tablet lowered. Hold the crosshair steady for a few seconds, then **left-click** to inspect it. Aim at empty space and left-click to open your desktop.

**Version 0.7.2** · SML `^3.12.1` · Game build `>=520140` · English and German. The tablet works on its own. The four integrations below are optional. This repository contains documentation, screenshots and the Local Card SDK. Install the playable mod separately.

## Two ways to work

| With the tablet equipped | What happens |
| --- | --- |
| Keep it lowered | See twelve favourite apps and three widgets. Aim at a belt, lift or pipe to see flow and utilisation. |
| Left-click | Inspect a recognised target or open Pioneer OS. Choose a tile to work on the glass. |
| Right-click while lowered | Open Window selection for compatible mods. |
| Home or Esc | Return to the desktop or lower the device. A separate mod window uses its own controls. |
| Ctrl + Shift + Backspace | Close an active tablet interface if it stops accepting input. |

![Lowered tablet showing a belt reading of about 0 of 480 items per minute and 0% utilisation](docs/images/en/belt-scanner.webp)

*The belt can carry 480 items per minute. The ~ marks an estimate. Hold the crosshair steady for a few seconds before treating a zero reading as a stoppage.*

Open **Customize** to pick twelve shared favourites and three widgets **per view**. For example, keep power, machine activity and alerts in sight while walking. Switch to storage, rail traffic and a timer when you raise the tablet. A grey choice shows where it is already used. Selecting a free entry changes only that slot.

## What can I do with it?

| Task | Open |
| --- | --- |
| Check power reserves and inactive recipes | **Power Control** and **Factory Monitor** |
| Find a fault, inspect the machine and change its settings | **Factory Doctor**, **Smart Scanner** and **Remote Control** |
| Monitor one part of a large factory | **Factory Manager** and **Pioneer Maps** |
| Coordinate work with other players | **Notes**, **Timer**, **Pioneer Chat** and **Notifications** |
| Browse screenshots, check progress or play six minigames | **Gallery**, **Achievements** and **Pioneer Arcade** |
| Change the theme, brightness, motion or language | **Settings** |
| Use cards and widgets from participating mods | **Mod Apps** |

[See all 19 tiles, scanner readings, server permissions and Arcade controls →](docs/GUIDE.md)

## Optional Pioneer integrations

| Installed mod | On the tablet |
| --- | --- |
| [Production Planner](https://github.com/DerDoesewicht/PioneerProductionPlanner) | Open production plans and edit project areas in the planner. |
| [Storage Control](https://github.com/DerDoesewicht/PioneerStorageControl) | Review stock, rules and orders. Compatible versions also feed supply alerts into Pioneer OS. |
| [Train Control](https://github.com/DerDoesewicht/PioneerTrainControl) | Work with trains and timetables. |
| Sign Control | Adjust sign visibility. Text editing stays in the sign interface. |

Missing integrations are dimmed. Each optional mod keeps its own requirements. If a compatible mod cannot open on the glass, choose **Open in window**.

## Add your own widget

A C++ mod can publish a value, a detail card and up to six actions through **Local Card v1**. It uses Unreal’s modular feature registry in the game process. Your mod can run without Pioneer Tablet installed.

[Build a working shift counter →](SDK/README.md) · [Interface header](SDK/PioneerTabletExtension.h) · [Example provider](SDK/ShiftCounter.h)

For support, include the game build, SML and tablet versions, whether you were the host or a client, and the steps that reproduce the issue. Remove player IDs and personal paths from logs before posting.
