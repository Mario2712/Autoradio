# Autoradio – Bluetooth für das VW RCD 210

Ziel: Das originale Autoradio im **VW Polo 6R** soll Musik vom Handy per **Bluetooth** abspielen. Das normale Radio funktioniert weiterhin, und die Titel lassen sich mit den Tasten am Radio wechseln.

Internet, Navigation, Streaming und Sprachassistent liefert das Handy. Das Auto muss nur den Ton abspielen.

## Ausgangslage

| | |
|---|---|
| Fahrzeug | VW Polo 6R |
| Radio | VW **RCD 210 MP3**, Teilenummer **5M0 035 156 C**, Hersteller TechniSat, Software SW0072, Hardware H30 |
| Vorne am Radio | kein AUX-Eingang, die Taste MEDIA zeigt nur „NO CD“ |
| Hinten am Radio | Anschluss **CD-EXT** für einen externen CD-Wechsler, laut Aufkleber **frei** |
| Codierung/Freischaltung | **nicht möglich**, daher kommt nur eine Lösung über den CD-Wechsler-Anschluss infrage |

### Die Pins am CD-EXT-Anschluss (laut Aufkleber oben auf dem Radio)

| Signal | Bedeutung |
|---|---|
| `DATA-IN` | Daten **zum** Radio (der Wechsler meldet z. B. „CD 1, Titel 3“) |
| `CLK` | Takt für `DATA-IN` |
| `DATA-OUT` | Daten **vom** Radio (gedrückte Tasten) |
| `R`, `L` | Toneingang rechts/links |
| `COM` | Masse |
| `+UB` | Versorgungsspannung für den Wechsler |
| `CTRL` | Steuerleitung (Funktion wird beim Selbstbau gemessen) |

Daneben gibt es noch `AUX` (AF-R, AF-L, COM). AUX ist in diesem Radio aber nicht aktiv und wird nicht verwendet.

## Die zwei Varianten

| | [Variante 3: fertiger Adapter](docs/variante-3-fertiger-adapter.md) | [Variante 4: Selbstbau mit ESP32](docs/variante-4-selbstbau-esp32.md) |
|---|---|---|
| Kosten | ca. 25–45 € | ca. 25–40 € (+ ca. 10 € Logic Analyzer) |
| Zeitaufwand | ca. 1 Stunde | mehrere Abende |
| Vorwissen | keines | Löten, Arduino-Grundlagen, Multimeter |
| Musik per Bluetooth | ✅ | ✅ |
| Titel wechseln am Radio | ✅ | ✅ |
| Telefonieren (Freisprechen) | ✅ bei Adaptern mit Mikrofon | ❌ nicht vorgesehen |
| Titelanzeige im Display | nur „CD x / Titel y“ | nur „CD x / Titel y“ |

Bei beiden Varianten kann das Radio-Display **nur Zahlen** anzeigen (CD-Nummer, Titelnummer, Zeit), keine Titelnamen. Das ist eine Grenze des CD-Wechsler-Protokolls.

## Vor dem Start: für beide Varianten

👉 [docs/radio-ausbauen.md](docs/radio-ausbauen.md): Radio ausbauen, Radio-Code, Sicherheit.

## Projektstruktur

```
docs/
  radio-ausbauen.md               Ausbau, Radio-Code, Sicherheit
  variante-3-fertiger-adapter.md  Kaufberatung und Einbau
  variante-4-selbstbau-esp32.md   Selbstbau Schritt für Schritt
firmware/
  01-bluetooth-test/              Stufe 1: Bluetooth-Musik am Schreibtisch
  02-cdc-test/                    Stufe 2: Wird der CD-Wechsler erkannt?
  03-autoradio-bt/                Stufe 3: alles zusammen
```
