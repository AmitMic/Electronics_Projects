const int xPin = A5;
const int yPin = A0;
const int pressPin = 12;

int xVal;
int yVal;
int buttonState = HIGH;

void setup() {
  Serial.begin(115200);
  pinMode(xPin, INPUT);
  pinMode(yPin, INPUT);
  pinMode(pressPin, INPUT_PULLUP);
}

void loop() {
  xVal = analogRead(xPin);
  yVal = analogRead(yPin);
  buttonState = digitalRead(pressPin);

  Serial.print("xVal:");
  Serial.print(xVal);
  Serial.print(" || ");
  Serial.print("yVal:");
  Serial.print(yVal);
  Serial.print(" || ");
  Serial.print("Button state:");
  Serial.println(buttonState);


}
