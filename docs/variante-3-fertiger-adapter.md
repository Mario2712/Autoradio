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
2. **Masseleitung anschließen**, falls vorhanden (z. B. beim BlueMusic-Adapter das Kabel mit der Ringöse). Wie das genau geht, steht in [Abschnitt 2a](#2a-masseleitung-anschließen). Erst die Masse anschließen, dann den Stecker einstecken.
3. Den 12-poligen Stecker des Adapters **in den freien CD-EXT-Steckplatz** auf der Rückseite des Radios stecken, bis er einrastet. Er passt nur in einer Richtung, also keine Gewalt anwenden.
4. **Testen, bevor alles wieder eingebaut wird:**
   1. Zündung an, Radio einschalten.
   2. Mehrmals **MEDIA** drücken. Statt „NO CD“ sollte jetzt eine CD-Wechsler-Anzeige kommen, z. B. „CD 1 TR 01“.
   3. Am Handy nach dem Bluetooth-Gerät des Adapters suchen und koppeln. Der Name steht in der Anleitung des Adapters.
   4. Musik abspielen und prüfen, ob die Titeltasten am Radio funktionieren.
   5. Etwas lauter drehen und auf **Brummen oder Pfeifen** achten. Damit ist auch die Masseleitung geprüft, siehe [Abschnitt 2a](#prüfen-funktionstest-standardweg).
5. **Adapter verstauen:** Die Adapterbox hinter dem Radio oder im Schacht darunter mit Kabelbindern oder Klettband befestigen, damit nichts klappert. Für guten Bluetooth-Empfang **nicht direkt auf das Metallgehäuse des Radios** legen.
6. **Mikrofon verlegen**, falls vorhanden: Gute Plätze sind die Lenksäulenverkleidung oder die Kante des Armaturenbretts links vom Lenkrad. Das Kabel hinter Verkleidungen führen und **nicht über oder hinter Airbag-Abdeckungen** legen.
7. **Radio wieder einbauen**, ohne Kabel einzuklemmen. Es muss hörbar einrasten.
8. **Am ersten Abend den einfachen Ruhestrom-Test machen**, siehe [Abschnitt 3](#3-batterie-schonen-ruhestrom-prüfen).

---

## 2a. Masseleitung anschließen

Das Kabel mit der **Ringöse** verbindet den Adapter mit der **Fahrzeugmasse**. Es führt selbst keine Spannung. Ein Kurzschluss oder ein Schaden am Radio ist dadurch praktisch ausgeschlossen. Schlimmstenfalls funktioniert der Adapter nicht, oder es brummt. Ob die Masse passt, zeigt der **Funktionstest**, ein Multimeter braucht ihr dafür nicht.

### Was ihr braucht

- passenden Schraubendreher bzw. Torx-Bit für die gewählte Schraube
- Taschenlampe
- ein Tuch zum Unterlegen, damit keine Schraube hinter das Armaturenbrett fällt (ein magnetischer Schraubendreher hilft auch)

**Keine neuen Schrauben nötig.** Ihr verwendet eine Schraube, die schon am Radio sitzt.

### Der richtige Massepunkt: eine Schraube am Radiogehäuse

Am einfachsten ist eine **Schraube am Metallgehäuse des Radios**:

- Das Gehäuse ist über den Hauptstecker mit der Fahrzeugmasse verbunden.
- Der Adapter steckt sowieso hinten im Radio. Masse und Stecker bleiben zusammen, und das Radio lässt sich später samt Adapter herausziehen, ohne etwas abzuschrauben.

![Masse-Schraube oben auf dem RCD 210, neben dem Schaltplan-Aufkleber](bilder/masse-schraube-rcd210.jpg)

| Nr. | Position | Bewertung |
|---|---|---|
| **1** | **oben** auf dem Gehäuse, am hinteren Ende, direkt **neben dem Schaltplan-Aufkleber** (TEL / CD-EXT / AUX), siehe Foto | ✅ **Erste Wahl:** von oben gut erreichbar, nah am Stecker. **So haben wir es eingebaut, und es funktioniert.** |
| **2** | an der **Seite** des Radios, hinten unten, unter dem kleinen QR-Code-Aufkleber und über dem weißen Antennenanschluss, **neben** (nicht unter) dem Siegel-Aufkleber | Alternative. Sie ist schwerer erreichbar, und die Schraube ist sehr klein: Bei uns ist sie beim Herausdrehen verloren gegangen. |
| **3** | hinten am **Halteblech mit den Haken**, neben der roten 10-A-Sicherung | nur als Notlösung: schwer erreichbar, und das Halteblech führt das Radio beim Einschieben, ein Kabel dort kann stören |

**Nicht verwenden:**

- ❌ Schrauben unter dem weißen **Siegel-Aufkleber** („Garantie- und Austauschanspruch …“) an der Seite des Radios
- ❌ Schrauben in **Kunststoff** oder in **lackiertem** Metall (keine bzw. schlechte Masse)
- ❌ Schrauben von **Airbag**, **Lenksäule** oder anderen sicherheitsrelevanten Teilen
- ❌ **Holzschrauben** (z. B. SPAX): Sie zerstören das Gewinde im Blech. Sind sie zu lang, können sie innen an die Elektronik des Radios stoßen.
- ❌ **Keine Löcher bohren** und keine eigenen Schrauben ins Armaturenbrett drehen

### Anschließen

1. **Zündung aus.** Das Radio herausziehen, der **Hauptstecker bleibt stecken**.
2. Ein Tuch unterlegen. Die gewählte Schraube **ganz herausdrehen**, nicht nur lockern.
3. Die **Ringöse auf die Schraube** stecken. Liegt beim Herausdrehen eine lose Unterlegscheibe dabei, kommt die Öse **unter** die Scheibe, direkt aufs Blech.
   Passt die Öse nicht über die Schraube, nicht aufbiegen: Beim Baumarkt gibt es Kabelschuhe mit größerem Loch. Den alten Kabelschuh abschneiden und den neuen mit einer Crimpzange aufquetschen.
4. Die Öse so drehen, dass sie **möglichst gerade aufliegt** und das Kabel **nach hinten zum Stecker** zeigt. Sitzt die Schraube in einer kleinen Vertiefung im Blech, die Öse ein Stück verdrehen, bis sie nicht mehr am Rand ansteht.
5. Die Schraube **fest, aber mit Gefühl** eindrehen. Das ist eine kleine Schraube in dünnem Blech.
6. **Drehprobe:** Versuchen, die Öse mit den Fingern zu verdrehen. Lässt sie sich **nicht bewegen**, passt es, auch wenn sie nicht perfekt flach liegt. Wackelt sie, die Schraube noch etwas nachziehen.
7. Das Kabel so legen, dass es beim Einschieben des Radios **nicht eingeklemmt** wird oder an scharfen Blechkanten scheuert.

> **Schraube verloren?** Die Gehäuseschrauben sind sehr klein. Fällt eine hinunter, **bei ausgeschalteter Zündung** gründlich suchen: im Radioschacht (besonders hinten bei den Steckern, weil dort offene Stifte liegen), im Ablagefach darunter, um den Schalthebel, im Fußraum und zwischen Sitz und Mittelkonsole. Gut helfen ein **Magnet an einem Faden** und ein **Staubsauger mit übergezogener Strumpfhose**. Bleibt sie verschwunden: Das Loch kann offen bleiben, die anderen Schrauben halten das Gehäuse. Als Ersatz passt eine kleine **Blechschraube** gleicher Größe, keine Holzschraube. Zum Vergleich eine andere Gehäuseschraube mit in den Baumarkt nehmen.

### Prüfen: Funktionstest (Standardweg)

Nach dem Einstecken des Adapters (Schritt 4 im [Einbau](#2-einbau)):

1. Radio an, **MEDIA** drücken: Die CD-Wechsler-Anzeige muss erscheinen.
2. Musik vom Handy abspielen und **etwas lauter drehen**.
3. Auf **Brummen, Pfeifen oder Knacken** achten. Am besten einmal **bei laufendem Motor**, weil Störungen dann am deutlichsten sind.

- **Alles funktioniert ohne Störgeräusche:** ✅ Die Masse ist in Ordnung.
- **Keine CD-Wechsler-Anzeige, Brummen oder Aussetzer:** ❌ Zündung aus, eine andere Schraube suchen und erneut testen.

### Was schiefgehen kann

| Problem | Folge | Vermeiden bzw. beheben |
|---|---|---|
| Schraube in Kunststoff oder lackiertem Metall | Adapter funktioniert nicht oder es brummt | Schraube in blankem Metall wählen |
| Öse sitzt locker | Ton setzt zeitweise aus oder brummt, besonders auf holprigen Straßen | fest anziehen, Zugprobe machen |
| Schraube überdreht | Gewinde kaputt, Schraube hält nicht | mit Gefühl anziehen |
| Falsche Schraube (Airbag, Lenksäule) | ein Sicherheitsbauteil wird gelockert | nur Schrauben am Radiogehäuse verwenden, siehe Tabelle oben |
| Holzschraube verwendet | Gewinde im Blech kaputt, bei zu langer Schraube Gefahr für die Elektronik | nur die vorhandene Gehäuseschraube verwenden |
| Kabel eingeklemmt | Kabel bricht, wieder schlechte Masse | beim Einschieben des Radios auf das Kabel achten |
| Schraube fällt hinunter | lästige Suche, eine Schraube auf den offenen Stiften hinter dem Radio könnte einen Kurzschluss verursachen | Tuch unterlegen, magnetischer Schraubendreher. Verloren: siehe Hinweis „Schraube verloren?“ oben. |

<details>
<summary><b>Optional:</b> Massepunkt mit Multimeter prüfen (nur falls eines vorhanden ist)</summary>

1. Zündung aus.
2. Multimeter auf **Widerstand (Ω)** bzw. **Durchgangsprüfung** stellen.
3. Eine Messspitze an die ausgewählte Schraube halten, die andere an eine **blanke Schraube im Radioschacht** oder an den Minuspol der Batterie.
4. **Unter ca. 1 Ω** bzw. der Piepser ertönt: guter Massepunkt. Sonst eine andere Schraube suchen.

</details>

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

### Genauer Test (Multimeter oder Werkstatt), nur bei Verdacht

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

### Längere Standzeit (z. B. 2–3 Wochen Urlaub)

3 Wochen sind gut 500 Stunden. So viel Ladung verbraucht der Adapter in dieser Zeit **zusätzlich** zum Auto selbst:

| Ruhestrom des Adapters | Verbrauch in 3 Wochen | Bewertung |
|---|---|---|
| 1 mA | ca. 0,5 Ah | ✅ unbedeutend |
| 5 mA | ca. 2,5 Ah | ✅ unkritisch |
| 10 mA | ca. 5 Ah | ⚠️ merkbar, bei schwacher Batterie oder im Winter heikel |
| 20 mA | ca. 10 Ah | ❌ kritisch |
| 50 mA | ca. 25 Ah | ❌ Das Auto springt danach sehr wahrscheinlich nicht mehr an |

**Zur Einordnung:** Die Batterie im Polo hat etwa 45–60 Ah. Sicher starten kann man aber nur mit gut der Hälfte davon, und bei Kälte oder einer älteren Batterie noch weniger. Das Auto selbst verbraucht im Stand zusätzlich etwa 20–30 mA, in 3 Wochen also ungefähr 10–15 Ah.

**Faustregel:** Für 2–3 Wochen Standzeit sollte der Adapter im Ruhezustand **unter etwa 5 mA** brauchen. Besteht er den einfachen Test oben, schläft er also wirklich, ist das sehr wahrscheinlich der Fall.

**Wenn ihr ganz sicher gehen wollt oder der Test schlecht ausgefallen ist:**

- Vor dem Urlaub das Radio herausziehen und **den Adapter abstecken**. Der Hauptstecker bleibt drin, der Radio-Code wird also nicht gebraucht.
- Oder ein **Batterie-Erhaltungsladegerät** anschließen, falls es am Stellplatz eine Steckdose gibt.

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
| Brummen oder Pfeifen | Zuerst die Masseleitung prüfen: Öse fest und an blankem Metall? Siehe [Abschnitt 2a](#2a-masseleitung-anschließen). Hilft das nicht, einen Massetrennfilter (ca. 8 €) einsetzen, falls der Adapter einen Klinken-Zwischenstecker hat. Sonst den Händler fragen. |
| Bluetooth bricht ab | Adapter weiter weg vom Metallgehäuse legen |
| Ton zu leise oder verzerrt | Am Handy die Lautstärke auf etwa 80–90 % stellen und mit dem Radio regeln |
| Batterie nach längerer Standzeit leer | Der Adapter schläft nicht ein: [Ruhestrom prüfen](#3-batterie-schonen-ruhestrom-prüfen). Bestätigt sich der Verdacht, den Adapter reklamieren oder bis dahin bei langer Standzeit abstecken. |
