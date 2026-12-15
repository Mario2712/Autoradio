/*
 * Stufe 3 – Bluetooth-Musik über den CD-Wechsler-Anschluss des RCD 210
 *
 * - Das ESP32 gibt sich als CD-Wechsler aus und wird mit MEDIA ausgewählt.
 * - Musik vom Handy kommt per Bluetooth (A2DP) und geht über das PCM5102
 *   an die Toneingänge L/R des CD-EXT-Anschlusses.
 * - Die Radiotasten steuern das Handy:
 *     Titel vor / zurück  -> nächster / vorheriger Titel
 *     Stationstaste 1     -> Play
 *     Stationstaste 2     -> Pause
 * - Das Display zeigt die Titelnummer, wenn das Handy sie mitliefert,
 *   sonst wird beim Weiterschalten mitgezählt.
 *
 * Benötigte Bibliotheken: ESP32-A2DP, AudioTools, VWCDC_Driver
 * Board: klassisches ESP32 ("ESP32 Dev Module"), NICHT ESP32-S3/C3.
 */

#include "AudioTools.h"
#include "BluetoothA2DPSink.h"
#include <SPI.h>
#include "VWCDC.h"

// ---- Pins -------------------------------------------------------------
// I2S zum PCM5102
const int PIN_I2S_BCK  = 26;
const int PIN_I2S_WS   = 25;
const int PIN_I2S_DATA = 22;
// CD-Wechsler-Datenleitungen (über Pegelwandler!)
const int PIN_CDC_SCK      = 18;  // -> Radio CLK
const int PIN_CDC_MOSI     = 23;  // -> Radio DATA-IN
const int PIN_CDC_MISO     = 19;  // nicht angeschlossen
const int PIN_CDC_DATA_OUT = 4;   // <- Radio DATA-OUT

// ---- Objekte ----------------------------------------------------------
I2SStream i2s;
BluetoothA2DPSink a2dp_sink(i2s);
VWCDC cdc;

// Titelnummer fürs Display. Wird vom Bluetooth-Task gesetzt und im loop() übernommen.
volatile uint8_t pendingTrack = 1;
volatile bool    trackChanged = true;
uint8_t          currentTrack = 1;

void showTrack(uint8_t track) {
  if (track < 1)  track = 1;
  if (track > 99) track = 99;  // das Radio kann nur 1–99 anzeigen
  pendingTrack = track;
  trackChanged = true;
}

// ---- Bluetooth --------------------------------------------------------
void onMetadata(uint8_t id, const uint8_t *text) {
  if (id == ESP_AVRC_MD_ATTR_TRACK_NUM) {
    int n = atoi((const char *)text);
    if (n > 0) showTrack(n > 99 ? 99 : n);
  } else if (id == ESP_AVRC_MD_ATTR_TITLE) {
    Serial.printf("Titel: %s\n", text);
  }
}

// ---- Radiotasten ------------------------------------------------------
void onButton(VWButton b) {
  switch (b) {
    case VWButton::NEXT:
      a2dp_sink.next();
      showTrack(currentTrack + 1);
      break;
    case VWButton::PREV:
      a2dp_sink.previous();
      showTrack(currentTrack > 1 ? currentTrack - 1 : 1);
      break;
    case VWButton::CD1:
      a2dp_sink.play();
      break;
    case VWButton::CD2:
      a2dp_sink.pause();
      break;
    default:
      break;  // Tasten 3–6, Scan, Mix: frei für eigene Ideen
  }
}

void setup() {
  Serial.begin(115200);

  // Zuerst die CD-Wechsler-Emulation, damit das Radio den Wechsler schnell sieht
  cdc.setButtonCallback(onButton);
  cdc.begin(PIN_CDC_DATA_OUT, PIN_CDC_SCK, PIN_CDC_MOSI, PIN_CDC_MISO);
  cdc.setDisc(1);
  cdc.setTrack(1);

  // Danach der Tonausgang und Bluetooth
  auto cfg = i2s.defaultConfig();
  cfg.pin_bck  = PIN_I2S_BCK;
  cfg.pin_ws   = PIN_I2S_WS;
  cfg.pin_data = PIN_I2S_DATA;
  i2s.begin(cfg);

  a2dp_sink.set_avrc_metadata_attribute_mask(ESP_AVRC_MD_ATTR_TITLE | ESP_AVRC_MD_ATTR_TRACK_NUM);
  a2dp_sink.set_avrc_metadata_callback(onMetadata);
  a2dp_sink.set_auto_reconnect(true);
  a2dp_sink.start("Polo-Radio");
}

void loop() {
  cdc.loop();  // so oft wie möglich aufrufen, kein delay() verwenden!

  if (trackChanged) {
    trackChanged = false;
    currentTrack = pendingTrack;
    cdc.setTrack(currentTrack);
  }
}
