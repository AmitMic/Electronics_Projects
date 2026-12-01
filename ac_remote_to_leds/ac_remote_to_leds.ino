#define RAW_BUFFER_LENGTH 750

#include <IRremote.hpp>

const int ReceiverPin = 7;
const int BluePin   = 8;
const int GreenPin  = 6;
const int RedPin    = 5;
const int YellowPin = 3;

//Codes
const uint32_t CODE_BLUE   = 0x5E7E4778;
const uint32_t CODE_GREEN  = 0x847175DC;
const uint32_t CODE_RED    = 0x419B28D8;
const uint32_t CODE_YELLOW = 0xAF9B1798;

void setup() {
  Serial.begin(115200);
  IrReceiver.begin(ReceiverPin, ENABLE_LED_FEEDBACK);

  pinMode(BluePin, OUTPUT);
  pinMode(GreenPin, OUTPUT);
  pinMode(RedPin, OUTPUT);
  pinMode(YellowPin, OUTPUT);

  Serial.println(F("Ready. Press a button on the remote."));
}

void loop() {
  if (IrReceiver.decode()) {

    uint32_t code = IrReceiver.decodedIRData.decodedRawData;

    Serial.print(F("Code: 0x"));
    Serial.println(code, HEX);

    if (code == CODE_BLUE) {
      digitalWrite(BluePin, LOW);
      digitalWrite(GreenPin, HIGH);
      digitalWrite(RedPin, HIGH);
      digitalWrite(YellowPin, HIGH);
    } else if (code == CODE_GREEN) {
      digitalWrite(BluePin, HIGH);
      digitalWrite(GreenPin, LOW);
      digitalWrite(RedPin, HIGH);
      digitalWrite(YellowPin, HIGH);
    } else if (code == CODE_RED) {
      digitalWrite(BluePin, HIGH);
      digitalWrite(GreenPin, HIGH);
      digitalWrite(RedPin, LOW);
      digitalWrite(YellowPin, HIGH);
    } else if (code == CODE_YELLOW) {
      digitalWrite(BluePin, HIGH);
      digitalWrite(GreenPin, HIGH);
      digitalWrite(RedPin, HIGH);
      digitalWrite(YellowPin, LOW);
    }
    IrReceiver.resume();
  }
}
