# Local Card v1 · SDK für Modder

[English](README.md) · [Pioneer Tablet](../README.de.md) · [Schnittstelle](PioneerTabletExtension.h) · [Beispiel](ShiftCounter.h)

Zeige einen Messwert deiner Satisfactory-Mod auf dem gesenkten Tablet und biete unter **Alle Apps → Mod Apps** eine Detailansicht an. Dieselbe C++-Erweiterung kann ein Widget, eine App oder beides bereitstellen. Das Beispiel zählt Tastendrücke lokal für eine Spielsitzung.

**Funktionsweise.** Pioneer Tablet 0.7.2 findet `IPioneerTabletExtensionV1` über Unreals Modular Features unter `PioneerTablet.LocalCard.v1`. Die Schnittstelle benötigt **Core**. Sie kommt ohne Abhängigkeit vom Tablet-Modul, externe Dienste, Ports, Zugangsschlüssel oder Webanfragen aus. Deine Mod kann auch ohne installiertes Tablet laden.

## Schichtzähler ausprobieren

1. Kopiere [PioneerTabletExtension.h](PioneerTabletExtension.h) und [ShiftCounter.h](ShiftCounter.h) in dasselbe private Quellverzeichnis deiner C++-Mod. Übernimm den Schnittstellen-Header unverändert. Prüfe, dass dein Modul `Core` als Abhängigkeit enthält.
2. Setze das Include an den Anfang der Datei. Ergänze das Feld und die Aufrufe in deiner Modulklasse. Wenn du die Funktionen bereits implementiert hast, füge die beiden Aufrufe in die bestehenden Funktionen ein und behalte deine bisherige Logik.
3. Der Zähler muss während der gesamten Registrierung existieren. Registriere ihn nach der Initialisierung auf dem Spielthread und melde ihn vor der Zerstörung oder dem Entladen wieder ab. Eine lokale Variable in `StartupModule` würde einen ungültigen Zeiger hinterlassen.

```cpp
#include "ShiftCounter.h"

// Innerhalb deiner bestehenden Modulklasse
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

4. Baue deine Mod und lade sie zusammen mit Pioneer Tablet. Rüste das Tablet aus und wähle **Alle Apps → Mod Apps → Schichtzähler → Öffnen**. Nach zwei Klicks auf **+ 1** sollte der Wert **2** erscheinen.
5. Wähle unter **Anpassen → Gesenkt** den **Schichtzähler**. Senke das Tablet und prüfe den Wert. Öffne die Karte wieder und klicke auf **Zurücksetzen**. Nach der Aktualisierung sollte auch das Widget **0** anzeigen.
6. Ersetze vor der Veröffentlichung `Example.ShiftCounter` durch eine eindeutige ID wie `DeineMod.Schichtzaehler`. Behalte diese ID über alle Versionen und Sprachen hinweg bei.

## Eigene Karte entwickeln

| Methode | Aufgabe deiner Erweiterung |
| --- | --- |
| `StableId() const` | Eindeutiger Schlüssel mit 1–64 Zeichen aus Buchstaben, Ziffern, Punkten, Unterstrichen und Bindestrichen. Bei gleicher ID zählt der erste gültige Anbieter. |
| `HasApp() const` | Standardwert true. Aktiviert Zeilen und Aktionen. Eine reine Widget-Erweiterung erscheint weiterhin als Zusammenfassung unter Mod Apps. |
| `HasWidget() const` | Standardwert true. Stellt Titel und Wert unter Anpassen bereit, solange ein Widget-Platz für Erweiterungen verfügbar ist. |
| `Read(APlayerController* Viewer, bool German) const` | Liefere eine neue `FPioneerTabletCardV1` mit bereits erfassten Daten. Verwende das Sprachflag für Texte und behalte die ID in jeder Sprache bei. |
| `Activate(APlayerController* Viewer, int32 Index)` | Verarbeite den bei null beginnenden Schaltflächenindex. Prüfe Index, aktuellen Zustand und Rechte bei jeder Aktion. Ignoriere unbekannte Indizes. |

Für ein reines Anzeige-Widget ergänzt du diese Methode in der Anbieterklasse und lässt die Schaltflächen weg.

```cpp
bool HasApp() const override { return false; }
```

Für eine App ohne Widget gibst du stattdessen in `HasWidget()` den Wert `false` zurück. Die Karten stehen unter **Mod Apps**. Eigene Slate-Oberflächen und separate App-Kacheln auf der obersten Ebene gehören nicht zu Local Card v1.

### Anzeigegrenzen

| Feld | Darstellung |
| --- | --- |
| `Title` | Bis 32 Zeichen. Bei leerem Titel erscheint die stabile ID. |
| `Value` | Bis 48 Zeichen. Platziere hier den wichtigsten Messwert mit Einheit. |
| `Lines` | Die ersten 20 Zeilen mit je bis zu 140 Zeichen. |
| `Buttons` | Die ersten sechs Beschriftungen mit je bis zu 32 Zeichen. Die Indizes reichen von 0 bis 5. |

Das Tablet verarbeitet bis zu **32 Karten** je Aktualisierung. Pro lokalem Profil bleiben **16 Widget-IDs für Erweiterungen** gespeichert. Bei einer fehlenden Mod verschwinden ihre Anzeigedaten. Ihre Zuordnung bleibt reserviert. Verwende bei der Rückkehr dieselbe ID. Erzeuge keine neue ID je Maschine, Spielstand, Spieler oder Installation.

### Aktualisierung und Aktionen

Das Tablet liest Erweiterungen auf dem lokalen Spielthread. Das geschieht im Betrieb etwa einmal pro Sekunde sowie beim Öffnen und Bedienen. Vor einem Klick kann es die Schaltflächen erneut mit `Read` prüfen. Nach der Aktion liest es die Karten neu ein. Halte `Read` kurz und frei von Nebenwirkungen. Erfasse aufwendige Daten separat und liefere den letzten Stand.

Behalte die Reihenfolge der Aktionen in beiden Sprachen bei. Im Beispiel erhöht Index 0 den Zähler und Index 1 setzt ihn zurück. Prüfe in `Activate` erneut das Ziel, da es sich inzwischen geändert haben kann. Registriere und entferne Anbieter ausserhalb der Rückrufe. `Viewer` gehört dem Spiel. Speichere ihn nicht als ungesicherten Rohzeiger.

### Mehrspieler und Speicherung

Das Beispiel hält den Zähler lokal in der Modulinstanz. Es speichert und synchronisiert ihn nicht. Gemeinsame Daten, Speicherung und Replikation verwaltet deine Mod selbst. Nutze für Änderungen deine bestehende Spielverbindung und prüfe Aufrufer, Ziel, Rechte und Werte auf dem Server. Die integrierten Tablet-Freigaben gelten für die eigene Maschinen- und Gruppensteuerung. Deine Erweiterung erhält dadurch keine zusätzlichen Serverrechte.

## Vor der Veröffentlichung prüfen

| Beobachtung oder Test | Prüfschritt |
| --- | --- |
| Kein Eintrag unter Mod Apps | Modul geladen, einmal registriert und Anbieter noch aktiv? Prüfe Feature-Name, ID-Zeichen, doppelte IDs und die Grenze von 32 Karten. |
| Karte sichtbar, Widget fehlt | Prüfe `HasWidget()`, reservierte Zuordnungen und die übrigen Plätze derselben Ansicht. |
| Schaltfläche ohne Wirkung | Prüfe `HasApp()`, aktuelle Schaltflächenliste, Index ab null, Serverprüfung und den nächsten Messwert. |
| Sprachwechsel verändert Aktionen | Übersetze nur die Texte. Schlüssel und Bedeutung der Schaltflächen bleiben gleich. |
| Tablet fehlt oder Anbieter wird entladen | Teste den Start ohne Tablet. Melde den Anbieter vor dem Entladen ab. Prüfe nach der Rückkehr mit derselben ID beide Ansichten. |
| Gemeinsame Änderungen | Teste einen berechtigten Spieler und einen Gast, veraltete Ziele und erneutes Verbinden in einer Mehrspielersitzung. |
