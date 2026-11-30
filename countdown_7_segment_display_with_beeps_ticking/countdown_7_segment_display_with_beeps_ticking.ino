const byte segmentPins[] = {2, 3, 4, 5, 6, 7, 8};
const byte buzzerPin = 9;

const byte digits[10][7] = {
  {HIGH, HIGH, HIGH, HIGH, HIGH, HIGH, LOW},  
  {LOW,  HIGH, HIGH, LOW,  LOW,  LOW,  LOW},  
  {HIGH, HIGH, LOW,  HIGH, HIGH, LOW,  HIGH}, 
  {HIGH, HIGH, HIGH, HIGH, LOW,  LOW,  HIGH}, 
  {LOW,  HIGH, HIGH, LOW,  LOW,  HIGH, HIGH}, 
  {HIGH, LOW,  HIGH, HIGH, LOW,  HIGH, HIGH}, 
  {HIGH, LOW,  HIGH, HIGH, HIGH, HIGH, HIGH}, 
  {HIGH, HIGH, HIGH, LOW,  LOW,  LOW,  LOW},  
  {HIGH, HIGH, HIGH, HIGH, HIGH, HIGH, HIGH}, 
  {HIGH, HIGH, HIGH, HIGH, LOW,  HIGH, HIGH}  
};

unsigned long previous_display_millis = 0;
unsigned long previous_beep_millis = 0;
unsigned long zero_reached_millis = 0;
const long display_interval = 1000;

int countdown_number = 9;
bool countdown_active = true;
bool system_finished = false;

void displayDigit(int num) {
  for (int i = 0; i < 7; i++) {
    digitalWrite(segmentPins[i], digits[num][i]);
  }
}

void setup() {
  for (int i = 0; i < 7; i++) {
    pinMode(segmentPins[i], OUTPUT);
  }
  pinMode(buzzerPin, OUTPUT); 
  
  displayDigit(countdown_number);
}

void loop() {
  if (system_finished) {
    return;
  }

  unsigned long current_millis = millis();

  if (countdown_active) {
    if (current_millis - previous_display_millis >= display_interval) {
      previous_display_millis = current_millis; 
      
      countdown_number--; 
      if (countdown_number <= 0) {
        countdown_number = 0;
        countdown_active = false;
        zero_reached_millis = current_millis;
      }

      displayDigit(countdown_number); 
    }
  } else {
    if (current_millis - zero_reached_millis >= 1000) {
      system_finished = true;
      noTone(buzzerPin);
      return;
    }
  }

  float progression;
  if (countdown_active) {
    progression = (float)(9000 - (countdown_number * 1000) + (current_millis - previous_display_millis)) / 9000.0;
  } else {
    progression = 1.0;
  }
  
  if (progression > 1.0) progression = 1.0;

  int beep_interval = 820 - (progression * 720);
  int pitch = 1000 + (progression * 1800);

  if (current_millis - previous_beep_millis >= beep_interval) {
    previous_beep_millis = current_millis;
    tone(buzzerPin, pitch, 30); 
  }
}