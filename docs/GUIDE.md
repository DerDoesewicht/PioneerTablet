# Pioneer Tablet · Player guide

[Home](../README.md) · [Deutsch](GUIDE.de.md) · [Multiplayer](#multiplayer) · [Arcade](#arcade) · [Develop a card](../SDK/README.md)

## Find a stalled production line

A line producing modular frames has slowed down. Before changing the clock on an assembler, check what is actually reaching it.

1. **Aim at the input belt.** With the tablet lowered, stand within 25 m and hold the crosshair steady. A reading of `~90 / 270 items/min` means the observed throughput is about one third of the belt’s capacity. Compare that value with recipe demand. Low belt utilisation alone does not prove a shortage.
2. **Inspect the assembler.** Aim at the machine and left-click to open Smart Scanner. Check the active recipe, ingredients, power and output. A full output calls for a downstream check.
3. **Check the rest of the line.** Open Factory Doctor. It reports the first matching symptom per machine and suggests what to inspect. Standby and normal waiting are not faults. Refresh after correcting a problem.
4. **Narrow the search.** In Factory Manager, stand in the centre of the line, give the area a name and choose a radius of 25–1,000 m. Select **Create here** and confirm. Use that group as a filter in Factory Doctor or Remote Control.
5. **Adjust a machine if needed.** In Remote Control, select a manufacturer and confirm a change. The host or an authorised editor can put it on standby, resume production, change the clock or choose a compatible unlocked recipe. A recipe change requires standby, stopped production and empty input and output inventories. Reopen details if a selection expires after 30 seconds.

You can save up to 24 circular groups per world. They span all floors and may overlap. Deleting a group leaves its machines in place. Clock adjustments respect the machine’s current limits and can take effect on the next cycle.

![Factory Doctor listing copper smelters with blocked outputs, coordinates and Details buttons](images/en/factory-doctor.webp)

*These smelters have copper ingots waiting at the output. Select Details, then follow the outgoing belt to see whether the next container is full.*

### Read the meter

| Target | Reading |
| --- | --- |
| Belt or lift | Items per minute. A usable belt monitor supplies its average. Otherwise `~` marks a local estimate. Wait about two seconds for the first reading and up to eight seconds for a stop to settle. |
| Pipe | Absolute flow in m³/min and the game’s limit. A pipe carrying 480 of 600 m³/min is at 80%. The reading does not show direction. |
| Other supported objects | Inspect machines, containers, power poles, stations, rail vehicles, freight wagons or signs. Aim away from a target to open the desktop instead. |

Very short segments, low frame rates and delayed multiplayer data can affect readings. The meter leaves items and fluids untouched.

![Smart Scanner targeting an Industrial Storage Container with the prompt Left-click for contents](images/en/storage-scanner.webp)

*Aim at a storage container and left-click to inspect its contents on the tablet. Press E to configure the container itself.*

## Desktop and windows

Choose **Customize**. Both views share twelve favourite tiles. Pick three widgets separately under **Open** and **Lowered**. A grey entry tells you which slot already uses that choice. To move an app from slot 12 to slot 1, first replace it in slot 12 with an unused app. It will then be available in slot 1.

The nine built-in widgets cover power, production, notifications, rail traffic, notes, timer, chat, achievements and storage. Other mods can add widgets. **Copy open to lowered** copies the three choices once. **Reset all** restores both layouts and the shared favourites.

![Window selection with Open on tablet buttons beneath Production Planner, Storage Control and Train Control](images/en/window-selection.webp)

With the tablet lowered, **right-click** to open Window selection. Choose a compatible app to launch its own window, or select **Open on tablet** below the tile. On the desktop, the tile opens the app on the tablet and the button opens a separate window. The lowered screen displays readings and does not accept tile clicks.

## All apps

Open All apps to find the optional **Production Planner**, **Storage Control**, **Train Control** and **Sign Control** integrations. Unavailable entries stay dimmed. Sign Control exposes visibility settings. Use the sign’s own interface to edit its text.

**Factory Monitor** lists up to 24 recipes, prioritising inactive machines. Use the list to decide where to investigate. **Power Control** shows production, use, capacity, storage and trips. Its totals can combine disconnected grids, so check the individual grid before changing a build.

**Pioneer Maps** shows your position and facing direction. Drag to pan and scroll to zoom. Toggle foundations, buildings, storage, belts, pipes, power, tracks, traffic, terrain and resource nodes independently. Choose **Rescan** after construction or demolition. Distant objects that the client has not loaded may be missing. For an editable project boundary, use Production Planner’s area editor.

| App | What it stores or displays |
| --- | --- |
| Notes | Up to 24 local tasks and 12 team tasks in the world save. Players can tick team tasks. Only the creator can delete them. |
| Timer | Session countdown and stopwatch. An expired alert may appear when you equip the tablet again. |
| Pioneer Chat | Last eight messages in this session. Messages and tasks accept up to 120 characters each. |
| Gallery | Up to 120 local PNG or JPEG screenshots, up to 24 MiB each. Images stay on the local computer. |
| Achievements | Six local badges for production and Arcade progress. |
| Mod Apps | Cards registered by other mods. If no provider is active, the list is empty. See the [SDK](../SDK/README.md). |

![Mod Apps showing the empty In-game extensions list before a provider registers](images/en/mod-apps.webp)

## Notifications and settings

![Pioneer OS notification history with four restock requests, Mute HUD alerts and Clear history](images/en/notifications.webp)

**Notifications** keeps the latest 32 events in the session. Look for rail faults, low grid reserve, timer events, chat or supply requests from compatible Storage Control versions. Cleared demand means the rule no longer needs goods. It does not identify the delivery source. Mute HUD alerts without clearing the history. Factory reports typically refresh every few seconds.

**Settings** saves the orange or blue theme, brightness from 35% to 100%, reading motion and language locally. Choose English, German or the game language. If focus gets stuck, press **Ctrl + Shift + Backspace** while the tablet is active.

## Multiplayer

Use matching Pioneer Tablet versions on the server and every client. All players with a tablet can inspect and scan. Edits to machines and groups are restricted to the local host and explicitly authorised players.

**Hosted world.** The host opens **Factory Manager → Editors in this world**, checks the player ID and confirms **Grant access** or **Revoke**. A world saves up to 32 grants. Guests without a stable online ID cannot be granted editing access.

**Dedicated server.** In **Factory Manager**, copy the full **Your server ID** value including `id:`. Stop the server, edit its active `Game.ini` and restart it. Replace the placeholder and add one line per editor.

```ini
[PioneerTablet.Remote]
+EditorId=id:PLAYER_ID
```

Configuration grants apply across worlds on that server. To revoke access, remove the line while the server is stopped and restart. A grant already stored in the save remains valid independently. Remove it as the local host too. Extensions must enforce their own server permissions.

## Arcade

The factory keeps running while you play. Arcade does not consume factory resources. Open **Pioneer Arcade** from the desktop or **All apps**.

![Factory Snake in Pioneer Arcade with the bolt, conveyor belt, arrow controls and Start button](images/en/factory-snake.webp)

| Game | Controls and goal |
| --- | --- |
| Grid Run | Collect every cell and reach the lift. Steer with WASD, the arrows or clicks. F briefly freezes the drones. |
| Factory Idle | Upgrade mining, smelting, pressing and sales during a five-minute shift. Use 1–4 or click the stations. |
| Rail Rush | Send each train to its matching destination. Use 1–3 or click the switches. Three wrong deliveries end the run. |
| Factory Snake | Collect bolts and avoid your own belt. Use WASD, arrows or click a direction. |
| Pipe Puzzle | Connect all pipes. Left and right clicks rotate in opposite directions. |
| Nobelisk Sweeper | Reveal safe squares with left-click. Right-click or F marks a suspected charge. |

**P** pauses. **B** opens the world leaderboard. **Esc** leaves Arcade. Personal bests stay local. Each world saves its own scores. A running Factory Idle shift continues when switching games and pauses when Arcade closes or loses focus.
