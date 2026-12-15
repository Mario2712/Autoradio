/*
 * Stufe 2 – Erkennt das RCD 210 den nachgeahmten CD-Wechsler?
 *
 * Das ESP32 gibt sich als CD-Wechsler aus (CD 1, Titel 1). Erfolgreich ist der
 * Test, wenn beim Drücken von MEDIA am Radio statt "NO CD" eine
 * CD-Wechsler-Anzeige erscheint.
 *
 * Tastendrücke am Radio (Titel vor/zurück, Stationstasten 1–6) werden im
 * seriellen Monitor (115200 Baud) ausgegeben.
 *
 * Noch kein Bluetooth und kein Ton, nur die Datenleitungen.
 *
 * Benötigte Bibliothek: VWCDC_Driver (ValeraBat)
 *
 * Verkabelung (über Pegelwandler, siehe Anleitung):
 *   ESP32 GPIO18 (SCK)  -> Radio CLK
 *   ESP32 GPIO23 (MOSI) -> Radio DATA-IN
 *   ESP32 GPIO4         <- Radio DATA-OUT
 *   ESP32 GND           -- Radio COM
 */

#include <Arduino.h>
#include <SPI.h>
#include "VWCDC.h"

const int PIN_CDC_SCK      = 18;
const int PIN_CDC_MOSI     = 23;
const int PIN_CDC_MISO     = 19;  // wird nicht angeschlossen
const int PIN_CDC_DATA_OUT = 4;

VWCDC cdc;

const char *buttonName(VWButton b) {
  switch (b) {
    case VWButton::NEXT:  return "Titel vor";
    case VWButton::PREV:  return "Titel zurück";
    case VWButton::CD1:   return "Taste 1";
    case VWButton::CD2:   return "Taste 2";
    case VWButton::CD3:   return "Taste 3";
    case VWButton::CD4:   return "Taste 4";
    case VWButton::CD5:   return "Taste 5";
    case VWButton::CD6:   return "Taste 6";
    case VWButton::SCAN:  return "Scan";
    case VWButton::ASMIX: return "Mix";
    default:              return "unbekannt";
  }
}

void onButton(VWButton b) {
  Serial.printf("Radio-Taste: %s\n", buttonName(b));
}

void onDiag(const char *line) {
  Serial.printf("[CDC] %s\n", line);
}

void setup() {
  Serial.begin(115200);
  cdc.setButtonCallback(onButton);
  cdc.setDiagCallback(onDiag);
  cdc.begin(PIN_CDC_DATA_OUT, PIN_CDC_SCK, PIN_CDC_MOSI, PIN_CDC_MISO);
  cdc.setDisc(1);
  cdc.setTrack(1);
  Serial.println("CD-Wechsler-Emulation läuft. Am Radio MEDIA drücken.");
}

void loop() {
  cdc.loop();  // so oft wie möglich aufrufen, kein delay() verwenden!
}
