/*
 * Stufe 1 – Bluetooth-Musik am Schreibtisch testen
 *
 * Das ESP32 wird zum Bluetooth-Lautsprecher "Polo-Radio". Der Ton geht über
 * I2S an das PCM5102-Modul, daran Kopfhörer oder Aktivboxen anschließen.
 *
 * Über den seriellen Monitor (115200 Baud) kann man das Handy steuern:
 *   n = nächster Titel, p = vorheriger Titel, s = Play, x = Pause
 * Titel und Interpret werden im seriellen Monitor angezeigt.
 *
 * Benötigte Bibliotheken (siehe docs/variante-4-selbstbau-esp32.md):
 *   - ESP32-A2DP   (pschatzmann)
 *   - AudioTools   (pschatzmann/arduino-audio-tools)
 *
 * Board: klassisches ESP32 (z. B. "ESP32 Dev Module"), NICHT ESP32-S3/C3:
 * Diese haben kein klassisches Bluetooth und können kein A2DP.
 */

#include "AudioTools.h"
#include "BluetoothA2DPSink.h"

// I2S-Pins zum PCM5102
const int PIN_I2S_BCK  = 26;  // -> PCM5102 BCK
const int PIN_I2S_WS   = 25;  // -> PCM5102 LCK
const int PIN_I2S_DATA = 22;  // -> PCM5102 DIN

I2SStream i2s;
BluetoothA2DPSink a2dp_sink(i2s);

void onMetadata(uint8_t id, const uint8_t *text) {
  switch (id) {
    case ESP_AVRC_MD_ATTR_TITLE:     Serial.printf("Titel:     %s\n", text); break;
    case ESP_AVRC_MD_ATTR_ARTIST:    Serial.printf("Interpret: %s\n", text); break;
    case ESP_AVRC_MD_ATTR_TRACK_NUM: Serial.printf("Titel-Nr.: %s\n", text); break;
    default: break;
  }
}

void setup() {
  Serial.begin(115200);

  auto cfg = i2s.defaultConfig();
  cfg.pin_bck  = PIN_I2S_BCK;
  cfg.pin_ws   = PIN_I2S_WS;
  cfg.pin_data = PIN_I2S_DATA;
  i2s.begin(cfg);

  a2dp_sink.set_avrc_metadata_attribute_mask(
      ESP_AVRC_MD_ATTR_TITLE | ESP_AVRC_MD_ATTR_ARTIST | ESP_AVRC_MD_ATTR_TRACK_NUM);
  a2dp_sink.set_avrc_metadata_callback(onMetadata);
  a2dp_sink.set_auto_reconnect(true);  // automatisch mit dem zuletzt gekoppelten Handy verbinden
  a2dp_sink.start("Polo-Radio");

  Serial.println("Bereit. Am Handy mit 'Polo-Radio' koppeln.");
  Serial.println("Befehle: n = weiter, p = zurück, s = Play, x = Pause");
}

void loop() {
  if (Serial.available()) {
    switch (Serial.read()) {
      case 'n': a2dp_sink.next();     Serial.println("-> nächster Titel");   break;
      case 'p': a2dp_sink.previous(); Serial.println("-> vorheriger Titel"); break;
      case 's': a2dp_sink.play();     Serial.println("-> Play");             break;
      case 'x': a2dp_sink.pause();    Serial.println("-> Pause");            break;
      default: break;
    }
  }
}
