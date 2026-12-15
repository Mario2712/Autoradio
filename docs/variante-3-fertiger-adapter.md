# Variante 3 – Fertiger Bluetooth-Adapter (CD-Wechsler-Emulation)

[← zurück zur Übersicht](../README.md)

Ein fertiger Adapter wird hinten in den freien **CD-EXT-Steckplatz** des RCD 210 gesteckt. Das Radio hält ihn für einen CD-Wechsler. Man wählt ihn mit der Taste **MEDIA**, und die Musik kommt per Bluetooth vom Handy.

**Kosten:** ca. 25–45 €  **Zeit:** ca. 1 Stunde  **Vorwissen:** keines

---

## 1. Den richtigen Adapter kaufen

Das ist der wichtigste Schritt. Viele günstige Adapter funktionieren am RCD 210 **nur mit freigeschaltetem AUX**, und eine Freischaltung ist bei uns nicht möglich.

### Muss-Kriterien

| Kriterium | Worauf achten |
|---|---|
| **CD-Wechsler-Emulation** | In der Beschreibung steht „CD-Wechsler-Emulation“, „CDC-Emulator“ oder „Radio erkennt Adapter als CD-Wechsler“ |
| **Passt ans RCD 210** | „RCD 210“ steht ausdrücklich in der Kompatibilitätsliste |
| **Anschluss** | „VW 12-Pin“ bzw. „12-polig Quadlock“ |
| **Keine Codierung** | z. B. „Plug & Play, keine Codierung nötig“ |
| **Rückgabe möglich** | Händler mit Rückgaberecht wählen, falls der Softwarestand doch nicht mitspielt |

### Nützliche Extras

- **Mikrofon** zum Telefonieren (Freisprechen über HFP)
- **Titel vor/zurück über die Radiotasten**. Das steht meist dabei, wenn echte CD-Wechsler-Emulation drin ist.
- Optional ein USB-Anschluss zum Laden oder für einen USB-Stick

### Finger weg von …

- „**AUX-Kabel 12-Pin**“ oder „**AUX-Adapter**“ ohne Bluetooth und ohne CD-Wechsler-Emulation: Sie nutzen die AUX-Pins (AF-R/AF-L) und brauchen deshalb eine Freischaltung.
- Bluetooth-Adaptern, die „über AUX“ arbeiten, aus demselben Grund.
- Im Zweifel **vor dem Kauf beim Händler nachfragen:** *„Funktioniert der Adapter am RCD 210 (5M0 035 156 C) über CD-Wechsler-Emulation, also ohne AUX-Codierung?“*

Bekannte Hersteller solcher Adapter sind z. B. Yatour, Xcarlink oder Dension. Auch dort immer die Kompatibilitätsliste des jeweiligen Modells prüfen.

---

## 2. Einbau

1. **Radio-Code bereithalten** und das **Radio ausbauen**, siehe [radio-ausbauen.md](radio-ausbauen.md). Der Hauptstecker bleibt stecken.
2. Den 12-poligen Stecker des Adapters **in den freien CD-EXT-Steckplatz** auf der Rückseite des Radios stecken, bis er einrastet. Er passt nur in einer Richtung, also keine Gewalt anwenden.
3. **Testen, bevor alles wieder eingebaut wird:**
   1. Zündung an, Radio einschalten.
   2. Mehrmals **MEDIA** drücken. Statt „NO CD“ sollte jetzt eine CD-Wechsler-Anzeige kommen, z. B. „CD 1 TR 01“.
   3. Am Handy nach dem Bluetooth-Gerät des Adapters suchen und koppeln. Der Name steht in der Anleitung des Adapters.
   4. Musik abspielen und prüfen, ob die Titeltasten am Radio funktionieren.
4. **Adapter verstauen:** Die Adapterbox hinter dem Radio oder im Schacht darunter mit Kabelbindern oder Klettband befestigen, damit nichts klappert. Für guten Bluetooth-Empfang **nicht direkt auf das Metallgehäuse des Radios** legen.
5. **Mikrofon verlegen**, falls vorhanden: Gute Plätze sind die Lenksäulenverkleidung oder die Kante des Armaturenbretts links vom Lenkrad. Das Kabel hinter Verkleidungen führen und **nicht über oder hinter Airbag-Abdeckungen** legen.
6. **Radio wieder einbauen**, ohne Kabel einzuklemmen. Es muss hörbar einrasten.

---

## 3. Bedienung

| Aktion | So geht's |
|---|---|
| Bluetooth-Musik | **MEDIA** drücken, bis die CD-Wechsler-Anzeige erscheint |
| Zurück zum Radio | **RADIO** drücken |
| Titel vor/zurück | Pfeiltasten am Radio |
| Weitere Funktionen | Je nach Adapter mit den Stationstasten 1–6 belegt, siehe Anleitung des Adapters |

---

## 4. Fehlersuche

| Problem | Mögliche Ursache und Lösung |
|---|---|
| MEDIA zeigt weiter nur „NO CD“ | Stecker sitzt nicht richtig: neu einstecken. Oder der Adapter arbeitet über AUX statt über CD-Wechsler-Emulation: zurückgeben. |
| Radio zeigt „SAFE“ | Das Radio war stromlos: Radio-Code eingeben |
| Brummen oder Pfeifen | Massetrennfilter (ca. 8 €) zwischen Adapter und Radio, falls der Adapter einen Klinken-Zwischenstecker hat. Sonst den Händler fragen. |
| Bluetooth bricht ab | Adapter weiter weg vom Metallgehäuse legen |
| Ton zu leise oder verzerrt | Am Handy die Lautstärke auf etwa 80–90 % stellen und mit dem Radio regeln |
