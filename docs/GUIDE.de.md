# Pioneer Tablet · Spielanleitung

[Startseite](../README.de.md) · [English](GUIDE.md) · [Mehrspieler](#mehrspieler) · [Arcade](#arcade) · [Eigene Erweiterung](../SDK/README.de.md)

## Eine stockende Produktionslinie untersuchen

Deine Fabrik liefert weniger modulare Rahmen als erwartet. Bevor du den Takt eines Assemblers änderst, prüfe zuerst, was ihn tatsächlich erreicht.

1. **Auf das Eingangsband zielen.** Halte das Fadenkreuz bei gesenktem Tablet aus höchstens 25 m Entfernung ruhig. Bei `~90 / 270 Stk./min` nutzt das Band ungefähr ein Drittel seiner Kapazität. Vergleiche den Durchsatz mit dem Bedarf des Rezepts. Ein wenig genutztes Band allein beweist noch keinen Engpass.
2. **Assembler untersuchen.** Ziele auf die Maschine und öffne den Smart Scanner mit einem Linksklick. Prüfe Rezept, Zutaten, Strom und Ausgang. Ist der Ausgang voll, verfolge den Weg des Produkts bis zum nächsten Abnehmer.
3. **Restliche Linie prüfen.** Factory Doctor zeigt pro Maschine den ersten passenden Befund und schlägt einen Prüfschritt vor. Standby und normales Warten zählen nicht als Fehler. Aktualisiere die Ansicht nach der Korrektur.
4. **Suche eingrenzen.** Stelle dich in die Mitte der Linie. Gib in Factory Manager einen Namen und einen Radius zwischen 25 und 1.000 m ein. Wähle **Hier anlegen** und bestätige. Verwende die Gruppe als Filter in Factory Doctor oder Remote Control.
5. **Bei Bedarf eine Maschine einstellen.** Wähle in Remote Control eine Produktionsmaschine und bestätige die Änderung. Der Host und freigeschaltete Spieler können Standby, Betrieb, Takt und passende freigeschaltete Rezepte wählen. Für einen Rezeptwechsel muss die Produktion im Standby stillstehen. Beide Inventare müssen leer sein. Nach 30 Sekunden kann die Auswahl ablaufen. Öffne dann die Details erneut.

Pro Welt lassen sich bis zu 24 kreisförmige Gruppen speichern. Sie umfassen alle Stockwerke und dürfen sich überlappen. Beim Löschen einer Gruppe bleiben die Maschinen erhalten. Taktänderungen beachten die aktuellen Maschinengrenzen und können erst im nächsten Zyklus greifen.

### Messwerte lesen

| Ziel | Anzeige |
| --- | --- |
| Förderband oder Lift | Stück pro Minute. Ein verfügbarer Bandmonitor liefert seinen Durchschnitt. Sonst kennzeichnet `~` eine lokale Schätzung. Warte etwa zwei Sekunden auf den ersten Wert. Bis ein Stillstand als null erscheint, können acht Sekunden vergehen. |
| Rohr | Absoluter Durchfluss in m³/min und das Limit des Spiels. Bei 480 von 600 m³/min beträgt die Auslastung 80 %. Die Richtung wird nicht angezeigt. |
| Weitere Ziele | Maschinen, Container, Strommasten, Bahnhöfe, Schienenfahrzeuge, Güterwagen und Schilder untersuchen. Ziele für den Desktop ins Leere. |

Kurze Bandstücke, niedrige Bildraten und verzögerte Mehrspielerdaten können Messwerte beeinflussen. Gegenstände und Flüssigkeiten bleiben bei der Messung unberührt.

## Desktop und Fenster

![Dropdowns für gemeinsame Apps und die Widgets beider Ansichten](images/customize.png)

Öffne **Anpassen**. Beide Ansichten teilen sich zwölf Favoriten. Unter **Offen** und **Gesenkt** wählst du je drei Widgets. Ein grauer Eintrag zeigt, auf welchem Platz er bereits liegt. Um eine App von Platz 12 auf Platz 1 zu verschieben, ersetze sie zuerst auf Platz 12 durch eine freie App. Danach kannst du sie für Platz 1 auswählen.

Die neun eingebauten Widgets zeigen Strom, Produktion, Meldungen, Bahnverkehr, Notizen, Timer, Chat, Erfolge und Lager. Weitere Mods können eigene Widgets ergänzen. **Offen nach Gesenkt kopieren** kopiert einmalig die drei Widgets. **Alles zurücksetzen** stellt beide Ansichten und die gemeinsamen Favoriten wieder her.

![Fensterauswahl nach Rechtsklick mit der alternativen Aktion Im Tablet öffnen](images/window-picker.png)

Öffne die Fensterauswahl bei gesenktem Tablet mit einem **Rechtsklick**. Klicke auf eine kompatible App für ihr separates Fenster oder wähle darunter **Im Tablet öffnen**. Auf dem normalen Desktop ist die Reihenfolge umgekehrt. Im gesenkten Zustand kannst du Werte ablesen. Die Kacheln reagieren erst nach dem Öffnen auf Klicks.

## Alle Apps

![Oberer Teil der App-Liste mit Integrationen und integrierten Werkzeugen](images/apps.png)

Oben stehen die optionalen Integrationen **Production Planner**, **Storage Control**, **Train Control** und **Sign Control**. Fehlende Apps erscheinen abgedunkelt. Sign Control stellt die Sichtweite ein. Texte bearbeitest du direkt am Schild.

**Factory Monitor** zeigt bis zu 24 Rezepte und stellt die mit den meisten inaktiven Maschinen nach oben. Nutze die Liste als Ausgangspunkt für die Fehlersuche. **Power Control** zeigt Produktion, Verbrauch, Kapazität, Speicher und ausgelöste Sicherungen. Die Summe kann getrennte Stromnetze enthalten. Prüfe deshalb das betroffene Netz einzeln.

**Pioneer Maps** zeigt Standort und Blickrichtung. Ziehe die Karte zum Verschieben und zoome mit dem Mausrad. Fundamente, Bauten, Lager, Bänder, Rohre, Strom, Gleise, Verkehr, Gelände und Erze sind einzeln schaltbar. Wähle nach einem Umbau **Neu lesen**. Entfernte Objekte können fehlen, wenn dein Spiel sie noch nicht geladen hat. Für eine bearbeitbare Projektfläche öffnest du den Bereichseditor im Production Planner.

![Weitere Apps mit Galerie, Erfolgen, Factory Doctor, Remote Control, Factory Manager, Smart Scanner und Mod Apps](images/apps-more.png)

| App | Anzeige und Speicherung |
| --- | --- |
| Notizen | Bis zu 24 lokale Aufgaben und 12 Teamaufgaben im Spielstand. Spieler können Teamaufgaben abhaken. Nur der Ersteller kann sie löschen. |
| Timer | Countdown und Stoppuhr für diese Sitzung. Eine abgelaufene Zeit kann beim erneuten Ausrüsten gemeldet werden. |
| Pioneer Chat | Die letzten acht Nachrichten dieser Sitzung. Nachrichten und Aufgaben umfassen je bis zu 120 Zeichen. |
| Galerie | Bis zu 120 lokale PNG- oder JPEG-Screenshots mit höchstens 24 MiB pro Bild. Die Bilder bleiben auf deinem Rechner. |
| Erfolge | Sechs lokale Abzeichen für Produktion und Arcade. |
| Mod Apps | Von anderen Mods registrierte Karten. Ohne aktive Erweiterung bleibt die Liste leer. Siehe [SDK](../SDK/README.de.md). |

## Meldungen und Einstellungen

![Zugstörungen und Nachschubanforderungen in der Meldungsliste](images/notifications.png)

**Meldungen** speichert die letzten 32 Ereignisse der Sitzung. Dazu gehören Zugstörungen, niedrige Stromreserve, Timer, Chat und Nachschubbedarf kompatibler Storage-Control-Versionen. Wenn kein Bedarf mehr offen ist, kann auch eine andere Quelle geliefert haben. Du kannst die HUD-Hinweise stummschalten und den Verlauf behalten. Fabrikberichte aktualisieren sich alle paar Sekunden.

![Einstellungen mit orangefarbenem Design, 90 Prozent Helligkeit, Spielsprache und leichter Mitbewegung](images/settings.png)

**Settings** speichert Design in Orange oder Blau, Helligkeit von 35 bis 100 %, Mitbewegung und Sprache lokal. Wähle Deutsch, Englisch oder die Spielsprache. Falls die Eingabe hängen bleibt, schliesst **Strg + Umschalt + Rücktaste** die aktive Tablet-Oberfläche.

## Mehrspieler

Installiere auf Server und Clients dieselbe Tablet-Version. Alle Spieler mit Tablet dürfen Maschinen prüfen und scannen. Nur der lokale Host und ausdrücklich freigeschaltete Spieler dürfen Maschinen und Gruppen ändern.

**Lokal gehostete Welt.** Öffne als Host **Factory Manager → Freigaben für diese Welt**. Prüfe die Spieler-ID und bestätige **Freigeben** oder **Entziehen**. Eine Welt speichert bis zu 32 Freigaben. Gäste ohne stabile Online-ID können keine Bearbeitungsrechte erhalten.

**Dedizierter Server.** Kopiere in **Factory Manager** den vollständigen Wert unter **Eigene ID für den Server** einschliesslich `id:`. Stoppe den Server, bearbeite die aktive `Game.ini` und starte ihn neu. Ersetze den Platzhalter und verwende pro Spieler eine Zeile.

```ini
[PioneerTablet.Remote]
+EditorId=id:PLAYER_ID
```

Die Konfiguration gilt für alle Welten des Servers. Entferne eine Freigabe bei gestopptem Server und starte ihn danach neu. Eine zusätzliche Freigabe im Spielstand bleibt unabhängig gültig. Entziehe diese ebenfalls als lokaler Host. Erweiterungen anderer Mods müssen eigene Serverrechte prüfen.

## Arcade

Die Fabrik läuft beim Spielen weiter. Arcade verbraucht keine Ressourcen aus deiner Fabrik. Öffne **Pioneer Arcade** auf dem Desktop oder über **Alle Apps**.

| Spiel | Steuerung und Ziel |
| --- | --- |
| Grid Run | Alle Zellen einsammeln und den Lift erreichen. Mit WASD, Pfeiltasten oder Klick steuern. F stoppt die Drohnen kurz. |
| Factory Idle | In einer fünfminütigen Schicht Abbau, Schmelzen, Pressen und Verkauf verbessern. Stationen anklicken oder 1–4 verwenden. |
| Rail Rush | Jeden Zug ans passende Ziel schicken. Weichen mit 1–3 oder per Klick stellen. Drei Fehllieferungen beenden die Runde. |
| Factory Snake | Schrauben sammeln und dem eigenen Band ausweichen. Mit WASD, Pfeiltasten oder Klick steuern. |
| Pipe Puzzle | Alle Rohre verbinden. Links- und Rechtsklick drehen in entgegengesetzte Richtungen. |
| Nobelisk Sweeper | Sichere Felder mit Linksklick aufdecken. Mit Rechtsklick oder F vermutete Ladungen markieren. |

**P** pausiert. **B** öffnet die Weltrangliste. **Esc** verlässt Arcade. Persönliche Rekorde bleiben lokal. Jede Welt speichert eine eigene Rangliste. Eine laufende Factory-Idle-Schicht produziert beim Spielwechsel weiter und pausiert beim Schliessen von Arcade oder bei Fokusverlust.
