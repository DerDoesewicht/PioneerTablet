# Pioneer Tablet

[English](README.md) · [Spielanleitung](docs/GUIDE.de.md) · [Mehrspieler](docs/GUIDE.de.md#mehrspieler) · [SDK für Modder](SDK/README.de.md) · [Fehler melden](https://github.com/DerDoesewicht/PioneerTablet/issues)

**Deine Fabrik im Blick, direkt auf dem Tablet in Satisfactory.** Richte das Fadenkreuz auf ein Förderband, prüfe den Durchsatz und finde heraus, warum eine Maschine stillsteht. Auch deinen Produktionsplan kannst du direkt vor Ort öffnen.

![Pioneer OS mit zwölf Favoriten und Widgets für Strom, Maschinen und Meldungen](docs/images/desktop.png)

*Die drei Widgets rechts zeigen Strom, laufende Maschinen und aktuelle Meldungen. In dieser Fabrik laufen 220 von 459 Maschinen. Mit Factory Doctor kannst du nach den Ursachen suchen.*

## Dein erstes Tablet

1. Installiere **Pioneer Tablet** mit dem [Satisfactory Mod Manager](https://ficsit.app/) in deinem Spielprofil. Auf Server und Clients muss dieselbe Modversion installiert sein.
2. Schalte **Pioneer Tablet** im **HUB auf Stufe 1** für **10 Eisenplatten und 5 Kabel** frei.
3. Stelle ein Tablet in der **Ausrüstungswerkstatt** für **5 Eisenplatten und 2 Kabel** her. Rüste es in einem Handplatz aus.
4. Ziele bei gesenktem Tablet einige Sekunden auf ein Förderband. Ein **Linksklick** öffnet die Details. Ziele ins Leere und klicke links, um den Desktop zu öffnen.

**Version 0.7.2** · SML `^3.12.1` · Spielbuild `>=520140` · Deutsch und Englisch. Das Tablet funktioniert eigenständig. Die vier Integrationen weiter unten sind optional. Dieses Repository enthält die Dokumentation, Screenshots und das Local-Card-SDK. Die spielbare Mod installierst du separat.

## Zwei Arten der Bedienung

| Mit ausgerüstetem Tablet | Funktion |
| --- | --- |
| Gesenkt lassen | Zwölf Favoriten und drei Widgets im Blick behalten. Beim Zielen auf ein Band, einen Lift oder ein Rohr erscheinen Durchsatz und Auslastung. |
| Linksklick | Erkanntes Ziel untersuchen oder Pioneer OS öffnen. Eine Kachel startet die App direkt auf dem Tablet. |
| Rechtsklick bei gesenktem Tablet | Fensterauswahl für kompatible Mods öffnen. |
| Startseite oder Esc | Zum Desktop zurückkehren oder das Tablet senken. Separate Modfenster verwenden ihre eigene Bedienung. |
| Strg + Umschalt + Rücktaste | Aktive Tablet-Oberfläche schliessen, wenn sie keine Eingaben mehr annimmt. |

![Das gesenkte Tablet zeigt die Apps und drei Messwerte direkt in der Spielwelt](docs/images/lowered.png)

Unter **Anpassen** wählst du zwölf gemeinsame Favoriten und drei Widgets **pro Ansicht**. Lass dir unterwegs Strom, laufende Maschinen und Meldungen anzeigen. Auf dem geöffneten Tablet kannst du stattdessen Lager, Bahnverkehr und Timer einblenden. Graue Einträge zeigen ihren belegten Platz. Eine freie Auswahl ändert nur den angeklickten Platz.

## Welche App brauche ich?

| Aufgabe | Apps |
| --- | --- |
| Stromreserven und inaktive Rezepte prüfen | **Power Control** und **Factory Monitor** |
| Störungen finden, Maschinen untersuchen und einstellen | **Factory Doctor**, **Smart Scanner** und **Remote Control** |
| Einen Teil der Fabrik überwachen | **Factory Manager** und **Pioneer Maps** |
| Die Arbeit im Team koordinieren | **Notizen**, **Timer**, **Pioneer Chat** und **Meldungen** |
| Screenshots ansehen, Erfolge prüfen oder sechs Minispiele spielen | **Galerie**, **Erfolge** und **Pioneer Arcade** |
| Design, Helligkeit, Bewegung und Sprache ändern | **Settings** |
| Karten und Widgets anderer Mods verwenden | **Mod Apps** |

[Alle 19 Kacheln, Messwerte, Serverrechte und Spielsteuerung ansehen →](docs/GUIDE.de.md)

## Optionale Pioneer-Integrationen

| Installierte Mod | Auf dem Tablet |
| --- | --- |
| [Production Planner](https://github.com/DerDoesewicht/PioneerProductionPlanner) | Produktionspläne öffnen und im Planner Projektbereiche bearbeiten. |
| [Storage Control](https://github.com/DerDoesewicht/PioneerStorageControl) | Bestände, Regeln und Aufträge prüfen. Kompatible Versionen liefern auch Nachschubmeldungen an Pioneer OS. |
| [Train Control](https://github.com/DerDoesewicht/PioneerTrainControl) | Züge und Fahrpläne verwalten. |
| Sign Control | Sichtweite von Schildern einstellen. Texte bearbeitest du am Schild. |

Fehlende Integrationen erscheinen abgedunkelt. Jede optionale Mod hat eigene Voraussetzungen. Falls eine kompatible Mod auf dem Tablet nicht öffnet, wähle **Im Fenster öffnen**.

## Ein eigenes Widget entwickeln

Eine C++-Mod kann mit **Local Card v1** einen Messwert, eine Detailansicht und bis zu sechs Aktionen anbieten. Die Registrierung läuft direkt im Spielprozess über Unreals Modular Features. Deine Mod funktioniert auch ohne installiertes Tablet.

[Schichtzähler Schritt für Schritt einbauen →](SDK/README.de.md) · [Schnittstelle](SDK/PioneerTabletExtension.h) · [Beispiel](SDK/ShiftCounter.h)

Gib bei einer Fehlermeldung Spielbuild, SML- und Tablet-Version, deine Rolle als Host oder Client und die Schritte zum Nachstellen an. Entferne Spieler-IDs und persönliche Pfade aus öffentlichen Protokollen.
