# Variante 3 – Fertiger Bluetooth-Adapter (CD-Wechsler-Emulation)

[← zurück zur Übersicht](../README.md)

Ein fertiger Adapter wird hinten in den freien **CD-EXT-Steckplatz** des RCD 210 gesteckt. Das Radio hält ihn für einen CD-Wechsler. Man wählt ihn mit der Taste **MEDIA**, und die Musik kommt per Bluetooth vom Handy.

**Kosten:** ca. 25–45 €  **Zeit:** ca. 1 Stunde  **Vorwissen:** keines

---

## 1. Den richtigen Adapter kaufen

Das ist der wichtigste Schritt. Viele günstige Adapter funktionieren am RCD 210 **nur mit freigeschaltetem AUX**, und eine Freischaltung ist bei uns nicht möglich.

### ⭐ Unsere Wahl: BlueMusic Bluetooth Audio Adapter 12pin Quadlock

Dieser Adapter erfüllt alle Muss-Kriterien und ist auf Amazon erhältlich (Stand Dezember 2026: 39,90 €, mit Mikrofon 48,90 €).

| | |
|---|---|
| Produkt | **BlueMusic Bluetooth Audio Adapter 12pin Quadlock**, kompatibel mit VW RCD-210, RNS-310/315 |
| ⚠️ Version | **„12pin ab 2010“** wählen, **nicht** „12-polig bis 2010“. Das RCD 210 wird nur bei „ab 2010“ aufgeführt. |
| Funktionsweise | Das Radio erkennt den Adapter automatisch als **CD-Wechsler**, AUX muss nicht aktiviert werden |
| Strom | über den Radiostecker. Zusätzlich gibt es **eine Masseleitung mit Ringöse**. |
| Titel wechseln | ✅ über die Radiotasten |
| Bedienung | Die Wiedergabe startet automatisch, wenn am Radio der CD-Wechsler gewählt wird, und stoppt beim Wechsel auf RADIO |
| Telefonieren | ❌ nicht mit der Grundversion. Wer telefonieren will, nimmt die **Version mit Mikrofon** (ebenfalls „ab 2010“). |

**Restrisiko:** Unser Radio ist laut Aufdruck „20/10“ etwa im Mai 2010 gebaut, also kurz vor der Grenze „ab ca. Juli 2010“ des Herstellers. Weil das RCD 210 nur bei „ab 2010“ aufgeführt ist, ist diese Version die richtige Wahl. Falls MEDIA nach dem Einstecken trotzdem weiter „NO CD“ zeigt: über Amazon gegen die Version „bis 2010“ tauschen.

### Muss-Kriterien (falls ihr einen anderen Adapter sucht)

| Kriterium | Worauf achten |
|---|---|
| **CD-Wechsler-Emulation** | In der Beschreibung steht „CD-Wechsler-Emulation“, „CDC-Emulator“ oder „Radio erkennt Adapter als CD-Wechsler“ |
| **Passt ans RCD 210** | „RCD 210“ steht ausdrücklich in der Kompatibilitätsliste |
| **Anschluss** | „VW 12-Pin“ bzw. „12-polig Quadlock“ |
| **Keine Codierung** | z. B. „Plug & Play, keine Codierung nötig“ |
| **Rückgabe möglich** | Händler mit Rückgaberecht wählen, falls der Softwarestand doch nicht mitspielt |
| **Schlafmodus** | „Standby-Modus“, „Auto-Sleep“ oder ein angegebener **Ruhestrom von wenigen mA**. In den Bewertungen nach „Batterie leer“ oder „Ruhestrom“ suchen. Mehr dazu in [Abschnitt 3](#3-batterie-schonen-ruhestrom-prüfen). |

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
   Hat der Adapter eine **Masseleitung mit Ringöse** (z. B. beim BlueMusic-Adapter), diese an eine **Masseschraube am Metallrahmen** hinter dem Radio schrauben. Die Schraube lösen, die Öse darunterlegen und wieder festziehen.
3. **Testen, bevor alles wieder eingebaut wird:**
   1. Zündung an, Radio einschalten.
   2. Mehrmals **MEDIA** drücken. Statt „NO CD“ sollte jetzt eine CD-Wechsler-Anzeige kommen, z. B. „CD 1 TR 01“.
   3. Am Handy nach dem Bluetooth-Gerät des Adapters suchen und koppeln. Der Name steht in der Anleitung des Adapters.
   4. Musik abspielen und prüfen, ob die Titeltasten am Radio funktionieren.
4. **Adapter verstauen:** Die Adapterbox hinter dem Radio oder im Schacht darunter mit Kabelbindern oder Klettband befestigen, damit nichts klappert. Für guten Bluetooth-Empfang **nicht direkt auf das Metallgehäuse des Radios** legen.
5. **Mikrofon verlegen**, falls vorhanden: Gute Plätze sind die Lenksäulenverkleidung oder die Kante des Armaturenbretts links vom Lenkrad. Das Kabel hinter Verkleidungen führen und **nicht über oder hinter Airbag-Abdeckungen** legen.
6. **Radio wieder einbauen**, ohne Kabel einzuklemmen. Es muss hörbar einrasten.
7. **Am ersten Abend den einfachen Ruhestrom-Test machen**, siehe [Abschnitt 3](#3-batterie-schonen-ruhestrom-prüfen).

---

## 3. Batterie schonen: Ruhestrom prüfen

Der Adapter bekommt seinen Strom über den CD-EXT-Anschluss. Gute Adapter gehen in einen **Schlafmodus**, sobald das Radio aus ist, und brauchen dann kaum Strom. Schläft ein Adapter nicht richtig ein, entlädt er die Batterie, während das Auto steht.

| Verbrauch des Adapters im Ruhezustand | Folge |
|---|---|
| wenige mA (normal bei guten Adaptern) | unproblematisch, auch nach Wochen Standzeit |
| ca. 30–50 mA (Adapter schläft nicht richtig) | Nach etwa 2–3 Wochen Standzeit springt das Auto evtl. nicht mehr an |
| über 100 mA (Adapter defekt oder schläft gar nicht) | nach wenigen Tagen Probleme |

Im Alltag mit täglichen Fahrten fällt das selten auf. Heikel wird es bei **langen Standzeiten**, etwa im Urlaub, oder bei einer **schwachen Batterie**. Deshalb nach dem Einbau einmal prüfen:

### Einfacher Test (ohne Werkzeug), empfohlen

1. Radio ausschalten, Zündung aus, aussteigen und das Auto **abschließen**.
2. Etwa **30 Minuten warten**. So lange braucht das Auto, bis alle Steuergeräte schlafen.
3. Am Handy nach Bluetooth-Geräten suchen. Das Handy sollte sich vorher **nicht** automatisch mit dem Adapter verbinden, deshalb Bluetooth am Handy kurz aus- und wieder einschalten.
   - **Adapter nicht mehr sichtbar:** ✅ Er schläft. Fertig.
   - **Adapter weiterhin sichtbar oder es leuchtet eine LED:** ⚠️ Der Adapter schläft nicht. Dann den genauen Test machen oder beim Händler reklamieren.

### Genauer Test (mit Multimeter), nur bei Verdacht

Gemessen wird der **Ruhestrom des ganzen Autos** an der Batterie.

> ⚠️ **Vorher den Radio-Code bereithalten**, siehe [radio-ausbauen.md](radio-ausbauen.md). Wird die Batterie dabei kurz getrennt, kann das Radio „SAFE“ anzeigen. Wer sich das nicht zutraut: Jede Werkstatt kann den Ruhestrom in wenigen Minuten messen.

1. Motorhaube öffnen, Zündung aus, Schlüssel weit weg vom Auto, alle Türen zu.
2. Das Multimeter auf den **10-A-Bereich für Gleichstrom** stellen. Die rote Messleitung kommt in die **10-A-Buchse**.
3. Die Mutter der **Minus-Klemme** an der Batterie lösen, die Klemme aber noch nicht abnehmen.
4. Eine Messspitze fest an den **Minuspol** der Batterie halten, die andere an die **Minus-Klemme**. Am besten mit Krokodilklemmen.
5. Erst dann die Klemme vorsichtig vom Pol abheben. Der Strom fließt jetzt durch das Multimeter, und das Auto bleibt dabei ohne Unterbrechung mit Strom versorgt.
6. **30 Minuten warten**, ohne Türen zu öffnen, sonst wacht das Auto wieder auf. Dann den Wert ablesen.
   - **unter ca. 50 mA** (0,05 A): ✅ in Ordnung
   - **deutlich mehr:** Radio herausziehen (Hauptstecker bleibt stecken), den Adapter abstecken und noch einmal messen. Der Unterschied zwischen beiden Messungen ist der Verbrauch des Adapters.
7. Zum Schluss die Klemme wieder auf den Pol setzen und festziehen, **bevor** das Multimeter entfernt wird.

> Den 10-A-Bereich während der ganzen Messung beibehalten. Beim Aufwachen des Autos fließen kurz mehrere Ampere, und das würde die Sicherung im mA-Bereich des Multimeters durchbrennen lassen.

---

## 4. Bedienung

| Aktion | So geht's |
|---|---|
| Bluetooth-Musik | **MEDIA** drücken, bis die CD-Wechsler-Anzeige erscheint |
| Zurück zum Radio | **RADIO** drücken |
| Titel vor/zurück | Pfeiltasten am Radio |
| Weitere Funktionen | Je nach Adapter mit den Stationstasten 1–6 belegt, siehe Anleitung des Adapters |

---

## 5. Fehlersuche

| Problem | Mögliche Ursache und Lösung |
|---|---|
| MEDIA zeigt weiter nur „NO CD“ | Stecker sitzt nicht richtig: neu einstecken. Oder der Adapter arbeitet über AUX statt über CD-Wechsler-Emulation: zurückgeben. |
| Radio zeigt „SAFE“ | Das Radio war stromlos: Radio-Code eingeben |
| Brummen oder Pfeifen | Massetrennfilter (ca. 8 €) zwischen Adapter und Radio, falls der Adapter einen Klinken-Zwischenstecker hat. Sonst den Händler fragen. |
| Bluetooth bricht ab | Adapter weiter weg vom Metallgehäuse legen |
| Ton zu leise oder verzerrt | Am Handy die Lautstärke auf etwa 80–90 % stellen und mit dem Radio regeln |
| Batterie nach längerer Standzeit leer | Der Adapter schläft nicht ein: [Ruhestrom prüfen](#3-batterie-schonen-ruhestrom-prüfen). Bestätigt sich der Verdacht, den Adapter reklamieren oder bis dahin bei langer Standzeit abstecken. |
