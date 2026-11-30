long duration;
int distance;

const int redPin1 = 2;
const int redPin2 = 3;
const int redPin3 = 4;
const int redPin4 = 6;

const int trigPin = 9;
const int echoPin = 11;

void setup() {
  pinMode(redPin1, OUTPUT);
  pinMode(redPin2, OUTPUT);
  pinMode(redPin3, OUTPUT);
  pinMode(redPin4, OUTPUT);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  Serial.begin(115200);
}

void loop() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);

  distance = duration * 0.034 / 2;

  if (distance > 0 && distance < 400) { 
    Serial.print("Distance: ");
    Serial.print(distance);
    Serial.println(" cm");
  }
  if (distance <= 80 && distance > 60){
    digitalWrite(redPin4, LOW);
    digitalWrite(redPin3, LOW);
    digitalWrite(redPin2, LOW);
    digitalWrite(redPin1, HIGH);
  }
  else if (distance >= 40 && distance <= 60){
    digitalWrite(redPin4, LOW);
    digitalWrite(redPin3, LOW);
    digitalWrite(redPin1, HIGH);
    digitalWrite(redPin2, HIGH);
  }
  else if (distance >= 20 && distance < 40){
    digitalWrite(redPin4, LOW);
    digitalWrite(redPin1, HIGH);
    digitalWrite(redPin2, HIGH);  
    digitalWrite(redPin3, HIGH);  
  }
  else if(distance < 20 && distance > 0){
    digitalWrite(redPin1, HIGH);
    digitalWrite(redPin2, HIGH);  
    digitalWrite(redPin3, HIGH);
    digitalWrite(redPin4, HIGH);    
  }
  else if(distance > 80) {
    digitalWrite(redPin1, LOW);
    digitalWrite(redPin2, LOW);  
    digitalWrite(redPin3, LOW);
    digitalWrite(redPin4, LOW);  
  }
  delay(60); 
}
