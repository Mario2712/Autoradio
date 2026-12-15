# Variante 4 – Selbstbau mit ESP32 (CD-Wechsler-Emulation)

[← zurück zur Übersicht](../README.md)

Ein ESP32-Mikrocontroller gibt sich am **CD-EXT-Anschluss** des RCD 210 als CD-Wechsler aus. Er empfängt Musik vom Handy per Bluetooth, gibt den Ton über einen DAC (Digital-Analog-Wandler) an das Radio weiter und übersetzt die Radiotasten in „Titel vor/zurück“ am Handy.

**Kosten:** ca. 25–40 €  **Zeit:** mehrere Abende  **Vorwissen:** Löten, Arduino-Grundlagen, Multimeter

> ⚠️ **Hinweis:** Der Code in `firmware/` baut auf erprobten Open-Source-Bibliotheken auf, wurde aber **noch nicht an diesem Radio getestet**. Genau deshalb geht diese Anleitung in Stufen vor: Erst wenn eine Stufe funktioniert, kommt die nächste.

---

## Überblick: die Stufen

| Stufe | Was passiert | Ort | Ergebnis |
|---|---|---|---|
| 0 | Teile besorgen, Software einrichten | Schreibtisch | |
| 1 | Bluetooth-Musik testen | Schreibtisch | Musik vom Handy aus dem Kopfhörer |
| 2 | Anschluss am Radio messen | Auto | Pinbelegung und Spannungen bekannt |
| 3 | CD-Wechsler-Emulation testen | Auto | **MEDIA zeigt den CD-Wechsler an** ← entscheidender Test |
| 4 | Alles zusammen | Auto | Musik im Radio, Titel wechseln mit Radiotasten |
| 5 | Fester Einbau | Auto | fertig |

**Klappt Stufe 3 nicht**, habt ihr nur wenig Geld ausgegeben und könnt immer noch auf [Variante 3](variante-3-fertiger-adapter.md) umsteigen. Den Rest der Teile bis dahin also erst nach Stufe 3 kaufen, wenn ihr das Risiko klein halten wollt.

---

## Stufe 0 – Teile und Software

### Einkaufsliste

| Teil | Hinweise | ca. Preis |
|---|---|---|
| **ESP32 DevKit** (ESP32-WROOM-32) | ⚠️ Das **klassische ESP32**, **nicht** ESP32-S3, -C3 oder -C6. Diese haben kein klassisches Bluetooth und können kein A2DP. | 6–10 € |
| **PCM5102A-DAC-Modul** | Das verbreitete Modul (oft violett) mit I2S-Eingang | 4–7 € |
| **Pegelwandler 4-Kanal** (BSS138, bidirektional) | Der ESP32 arbeitet mit 3,3 V und verträgt keine 5 V | 1–3 € |
| **Spannungswandler 12 V → 5 V** (Step-Down/Buck) | Eingang **mindestens 28 V** (Spannungsspitzen im Auto), Ausgang mindestens 1 A, z. B. Module mit LM2596 oder MP1584 | 2–4 € |
| **12-poliger Quadlock-Stecker mit Kabeln** | Sucht nach „Quadlock 12 pin Kabel offene Enden“ oder „Mini-ISO 12-polig Pigtail“. Alle 12 Kammern sollten belegt sein oder mit Kontakten geliefert werden. | 5–10 € |
| **Fliegender Sicherungshalter + 1-A-Sicherung** | in die 12-V-Leitung | 2–3 € |
| Kabel, Schrumpfschlauch, Lochrasterplatine, kleines Gehäuse | | ca. 5 € |
| *optional* **Logic Analyzer** (8 Kanäle, 24 MHz) | zum Mitlesen der Signale, falls etwas nicht klappt | 8–12 € |
| *optional* **Massetrennfilter** (3,5 mm) | falls es brummt | ca. 8 € |
| *zum Testen* Kopfhörer bzw. Aktivboxen, USB-Kabel, **Multimeter** | | |

### Software einrichten

1. **Arduino IDE 2** installieren.
2. ESP32-Unterstützung hinzufügen:
   *Datei → Einstellungen → Zusätzliche Boardverwalter-URLs:*
   `https://raw.githubusercontent.com/espressif/arduino-esp32/gh-pages/package_esp32_index.json`
   Dann unter *Werkzeuge → Board → Boardverwalter* nach **esp32** (von Espressif) suchen und installieren.
3. Bibliotheken als ZIP herunterladen (auf GitHub *Code → Download ZIP*) und mit *Sketch → Bibliothek einbinden → .ZIP-Bibliothek hinzufügen* installieren:
   - **ESP32-A2DP**: <https://github.com/pschatzmann/ESP32-A2DP>
   - **AudioTools**: <https://github.com/pschatzmann/arduino-audio-tools>
   - **VWCDC_Driver**: <https://github.com/ValeraBat/VWCDC_Driver>
4. Board wählen: *Werkzeuge → Board → esp32 → **ESP32 Dev Module***.
5. Weil der Bluetooth-Code groß ist: *Werkzeuge → Partition Scheme → **Huge APP (3MB No OTA)***.

---

## Stufe 1 – Bluetooth-Musik am Schreibtisch

### Verkabelung

```
ESP32                 PCM5102-Modul
------                -------------
GPIO 26  ──────────── BCK
GPIO 25  ──────────── LCK
GPIO 22  ──────────── DIN
5V (VIN) ──────────── VIN
GND      ──────────── GND
                      SCK  ── an GND (falls am Modul nicht schon gebrückt)
                      Klinkenbuchse → Kopfhörer / Aktivboxen
```

Beim verbreiteten PCM5102-Modul müssen auf der Rückseite die Lötbrücken richtig gesetzt sein: **FLT = L, DEMP = L, XSMT = H, FMT = L**. Bei den meisten Modulen ist das ab Werk so. Falls kein Ton kommt, hier zuerst nachsehen.

### Ablauf

1. `firmware/01-bluetooth-test/01-bluetooth-test.ino` öffnen und hochladen.
2. Seriellen Monitor öffnen (115200 Baud).
3. Am Handy mit **„Polo-Radio“** koppeln und Musik abspielen.
4. Im seriellen Monitor `n` bzw. `p` eingeben: Das Handy sollte den Titel wechseln. Titel und Interpret werden angezeigt.

✅ **Stufe 1 geschafft**, wenn Musik im Kopfhörer zu hören ist und `n`/`p` funktionieren.

---

## Stufe 2 – Den Anschluss am Radio vermessen

Das Radio ausbauen, siehe [radio-ausbauen.md](radio-ausbauen.md). **Hauptstecker stecken lassen**, dann hat das Radio Strom und ihr könnt an den blanken Stiften des CD-EXT-Steckplatzes messen.

> ⚠️ Mit dünnen Messspitzen arbeiten und **keine zwei Stifte gleichzeitig berühren**. Ein Kurzschluss kann das Radio beschädigen.

### Die Pins finden

Der Aufkleber oben auf dem Radio zeigt, wo `DATA-IN`, `CLK`, `CTRL`, `R`, `L`, `DATA-OUT`, `+UB` und `COM` liegen. Diese Lage auf die Stifte übertragen und dann messen. Schwarze Messspitze an **Fahrzeugmasse**, z. B. eine blanke Schraube am Metallrahmen des Radioschachts.

| Pin | Messung | Erwartung | Euer Wert<br>Radio **an** | Euer Wert<br>Radio **aus** |
|---|---|---|---|---|
| `COM` | Widerstand gegen Masse (Radio aus) | ca. 0 Ω | | |
| `+UB` | Spannung | ca. 12 V | | |
| `CTRL` | Spannung | ? | | |
| `DATA-OUT` | Spannung im Ruhezustand | ca. 5 V *(bitte messen)* | | |
| `DATA-IN` | Spannung | 0–5 V | | |
| `CLK` | Spannung | 0–5 V | | |

**Wichtig sind diese Ergebnisse:**

1. **Signalspannungen:**
   - um **5 V**: Pegelwandler verwenden, wie unten beschrieben (Normalfall)
   - um **3,3 V**: Pegelwandler nicht nötig, direkt anschließen
   - **über 6 V**: ⛔ Stopp, nicht anschließen, erst klären
2. **Ist `+UB` nur bei eingeschaltetem Radio da?**
   - **Ja:** Das Modul kann direkt aus `+UB` versorgt werden. Ideal.
   - **Nein, auch bei Radio aus:** Dann würde das Modul die Batterie leersaugen (ca. 1–2 W Dauerverbrauch). Prüft dann, ob **`CTRL`** nur bei eingeschaltetem Radio Spannung hat. Damit kann man über ein kleines Relais oder einen MOSFET den Spannungswandler schalten. Alternativ holt man geschalteten Strom (Klemme 15, nur bei Zündung an) über einen **Abzweig-Sicherungsadapter** aus dem Sicherungskasten.

👉 **Tipp:** Schickt mir ein **gerades, scharfes Foto** des Aufklebers und des Steckplatzes zusammen mit euren Messwerten. Dann zeichne ich euch die genaue Pinbelegung.

---

## Stufe 3 – Erkennt das Radio den CD-Wechsler? (entscheidender Test)

### Verkabelung

```
Radio CD-EXT           Pegelwandler (BSS138)          ESP32
------------           ---------------------          -----
                       HV ── 5V-Pin (VIN) des ESP32 (liefert bei USB-Versorgung 5 V)
                       LV ── 3V3 ─────────────────────── 3V3
                       GND ─────────────────────────── GND
CLK      ──────────── HV1  ⇄  LV1 ──────────────────── GPIO 18
DATA-IN  ──────────── HV2  ⇄  LV2 ──────────────────── GPIO 23
DATA-OUT ──────────── HV3  ⇄  LV3 ──────────────────── GPIO 4
COM      ───────────────────────────────────────────── GND
```

- Für diesen Test wird der ESP32 **per USB vom Laptop** versorgt. `+UB` noch **nicht** anschließen.
- `COM` muss mit GND des ESP32 verbunden sein, sonst haben die Signale keinen gemeinsamen Bezug.
- Die Signalnamen beziehen sich auf das **Radio**: `DATA-IN` = Daten **ins** Radio, also ein Ausgang am ESP32.

### Ablauf

1. `firmware/02-cdc-test/02-cdc-test.ino` hochladen, seriellen Monitor öffnen.
2. Zündung an, Radio an.
3. Mehrmals **MEDIA** drücken.
4. Am Radio Titel vor/zurück und die Stationstasten drücken. Im seriellen Monitor sollte z. B. `Radio-Taste: Titel vor` erscheinen.

✅ **Stufe 3 geschafft**, wenn das Display statt „NO CD“ eine CD-Wechsler-Anzeige zeigt, z. B. „CD 1 TR 01“, und Tastendrücke im seriellen Monitor erscheinen.

### Wenn es nicht klappt

| Beobachtung | Was tun |
|---|---|
| Weiterhin „NO CD“ | `CLK` und `DATA-IN` vertauscht? Pegelwandler mit 5 V **und** 3,3 V versorgt? `COM` mit GND verbunden? |
| Anzeige erscheint, aber keine Tasten im Monitor | `DATA-OUT` prüfen (GPIO 4, Pegelwandler Kanal 3) |
| Nichts hilft | Mit dem Logic Analyzer und der kostenlosen Software **PulseView** `CLK`, `DATA-IN` und `DATA-OUT` aufzeichnen und mir die Aufnahme schicken |

---

## Stufe 4 – Alles zusammen

### Gesamtschaltplan

```
                     ┌─────────── 1-A-Sicherung ◄── +UB (oder geschaltetes 12 V, siehe Stufe 2)
                     ▼
              ┌──────────────┐
              │ Step-Down    │
              │ 12 V → 5 V   │
              └──┬───────┬───┘
            5 V  │       │ GND ──────────────────────────────┐
     ┌───────────┼───────┼──────────────┐                    │
     ▼           ▼       ▼              ▼                    │
 ESP32 VIN   PCM5102 VIN  Pegelwandler HV                    │
                                                             │
 ESP32 GPIO26 ─ BCK  ┐                                       │
 ESP32 GPIO25 ─ LCK  ├ PCM5102 ─ L-Ausgang ──── Radio L       │
 ESP32 GPIO22 ─ DIN  ┘          R-Ausgang ──── Radio R       │
                                Masse (AGND) ─ Radio COM ────┤
                                                             │
 ESP32 GPIO18 ─ Pegelwandler ─ Radio CLK                     │
 ESP32 GPIO23 ─ Pegelwandler ─ Radio DATA-IN                 │
 ESP32 GPIO4  ─ Pegelwandler ─ Radio DATA-OUT                │
 ESP32 GND ──────────────────────────────────────────────────┘
```

Den Ton vom PCM5102 holt man am einfachsten an den Lötpunkten neben der Klinkenbuchse ab (L, R, GND) oder mit einem Klinkenkabel, dessen anderes Ende man abschneidet.

### Ablauf

1. `firmware/03-autoradio-bt/03-autoradio-bt.ino` hochladen.
2. Alles wie oben verkabeln. Zuerst noch **mit USB-Versorgung** testen, erst danach den Spannungswandler anschließen. USB und Spannungswandler **nie gleichzeitig** anschließen.
3. Radio an, **MEDIA** drücken, Handy mit „Polo-Radio“ verbinden, Musik abspielen.

| Radiotaste | Funktion |
|---|---|
| Titel vor / zurück | nächster / vorheriger Titel |
| Stationstaste 1 | Play |
| Stationstaste 2 | Pause |
| Stationstaste 3–6 | noch frei. Ändert man in `onButton()` in `03-autoradio-bt.ino`. |

### Feinabstimmung

- **Zu laut oder verzerrt:** Der PCM5102 liefert recht viel Pegel. Am Handy etwa 70–80 % Lautstärke einstellen. Wenn das nicht reicht, in L und R je einen Spannungsteiler einbauen (z. B. 10 kΩ in Reihe, 10 kΩ gegen Masse).
- **Brummen oder Pfeifen:** Erst prüfen, ob alle Massen an **einem** Punkt zusammenlaufen (`COM`). Hilft das nicht, einen Massetrennfilter in die Tonleitung setzen.
- **Beim Wechsel auf RADIO spielt das Handy weiter:** Vorher mit Stationstaste 2 pausieren. Das automatisch zu machen, wäre eine spätere Erweiterung.

✅ **Stufe 4 geschafft**, wenn Musik aus den Autolautsprechern kommt und die Titeltasten funktionieren.

---

## Stufe 5 – Fester Einbau

1. Die Schaltung auf einer **Lochrasterplatine** fest verlöten. Steckbrett-Kabel halten die Vibrationen im Auto nicht lange aus.
2. In ein kleines **Kunststoffgehäuse** stecken. Kein Metallgehäuse, sonst leidet der Bluetooth-Empfang.
3. Die **1-A-Sicherung** möglichst nah an der 12-V-Abzweigung einbauen.
4. Das Gehäuse hinter dem Radio oder im Schacht darunter mit Klettband oder Kabelbindern befestigen, damit nichts klappert.
5. Radio wieder einbauen, siehe [radio-ausbauen.md](radio-ausbauen.md).
6. **Langzeittest:** Nach dem Abstellen des Autos prüfen, ob das Modul wirklich aus ist. Die LED am ESP32 muss aus sein, sonst entlädt sich die Batterie.

---

## Grenzen dieser Variante

- **Kein Freisprechen:** Die Bluetooth-Bibliothek unterstützt nur Musik (A2DP), kein Telefonieren (HFP). Anrufe laufen weiter über das Handy.
- **Display:** Das Radio zeigt nur „CD x / Titel y“, keine Titelnamen. Möglich wäre später ein **kleines Zusatzdisplay** (z. B. 1,3"-OLED) im Ablagefach, auf dem der ESP32 Titel und Interpret anzeigt, denn diese Daten empfängt er schon.
- **Sprachassistent:** Er funktioniert über das Handy („Hey Google“ bzw. „Hey Siri“). Die Antworten kommen je nach Handy über das Radio.

## Quellen und weiterführende Projekte

- ESP32-A2DP, die Bluetooth-Musik-Bibliothek: <https://github.com/pschatzmann/ESP32-A2DP>
- VWCDC_Driver, die CD-Wechsler-Emulation: <https://github.com/ValeraBat/VWCDC_Driver>
- VWCDCESP32V2, ein ähnliches ESP32-Projekt: <https://github.com/ValeraBat/VWCDCESP32V2>
- vwcdpic / vwcdavr, die ursprünglichen Projekte zum VW-Protokoll: <https://github.com/tomaskovacik/vwcdpic>, <https://github.com/tomaskovacik/vwcdavr>
