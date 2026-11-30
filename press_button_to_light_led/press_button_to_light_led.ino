int red_pin = 12;
int button = 9;
void setup() {
  pinMode(button,INPUT_PULLUP);
  pinMode(red_pin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  if(digitalRead(button) == LOW) {
    digitalWrite(red_pin, HIGH);
  }
  else {
    digitalWrite(red_pin, LOW);
  }
}