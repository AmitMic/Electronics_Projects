const int red_pin = 7;
const int green_pin = 11;
const int potentiometer = A5;
const int button = 13;
const int buzzer = 12;

bool isPlaying = false;
int RedPinState = LOW;
int GreenPinState = LOW;
int lastButtonState = HIGH;

unsigned long currentmillis = 0;
unsigned long PrevBlink = 0;
unsigned long prevPress = 0;
unsigned long songStart = 0;

const int blinkPeriod = 500;
const int checkButton = 10;

// Shifted up to Octave 5 for much clearer audio on piezo buzzers
#define NOTE_C5  523
#define NOTE_D5  587
#define NOTE_E5  659
#define NOTE_F5  698
#define NOTE_G5  784
#define NOTE_A5  880

// Melody structure: {frequency, startTime_ms, duration_ms}
struct Note {
  int freq;
  unsigned long startTime;
  unsigned long duration;
};

const Note melody[] = {
  {NOTE_C5, 0,    250},
  {NOTE_C5, 325,  250},
  {NOTE_G5, 650,  250},
  {NOTE_G5, 975,  250},
  {NOTE_A5, 1300, 250},
  {NOTE_A5, 1625, 250},
  {NOTE_G5, 1950, 500},
  {NOTE_F5, 2600, 250},
  {NOTE_F5, 2925, 250},
  {NOTE_E5, 3250, 250},
  {NOTE_E5, 3575, 250},
  {NOTE_D5, 3900, 250},
  {NOTE_D5, 4225, 250},
  {NOTE_C5, 4550, 500}
};

const int totalNotes = sizeof(melody) / sizeof(melody[0]);
int currentNoteIndex = -1;

void RedAndGreenSwitch() {
  if (currentmillis - PrevBlink >= blinkPeriod) {
    PrevBlink = currentmillis;
    if (RedPinState == LOW) {
      GreenPinState = LOW;
      RedPinState = HIGH;
    } else {
      RedPinState = LOW;
      GreenPinState = HIGH;
    }
    digitalWrite(red_pin, RedPinState);
    digitalWrite(green_pin, GreenPinState);
  }
}

void checkButtonAndMusic() {
  if (currentmillis - prevPress >= checkButton) {
    prevPress = currentmillis;
    int currentButtonState = digitalRead(button);

    // Button press detection (toggle play state)
    if (currentButtonState == LOW && lastButtonState == HIGH) {
      isPlaying = !isPlaying;
      if (isPlaying) {
        songStart = currentmillis;
        currentNoteIndex = -1;
      } else {
        noTone(buzzer);
      }
    }
    lastButtonState = currentButtonState;

    // Handle non-blocking music playback
    if (isPlaying) {
      unsigned long elapsed = currentmillis - songStart;

      // Find if we should play a new note
      for (int i = 0; i < totalNotes; i++) {
        if (elapsed >= melody[i].startTime && elapsed < (melody[i].startTime + melody[i].duration)) {
          if (currentNoteIndex != i) {
            currentNoteIndex = i;
            tone(buzzer, melody[i].freq, melody[i].duration);
          }
          break;
        }
      }

      // Turn off audio during pauses between notes
      if (currentNoteIndex != -1) {
        unsigned long noteEnd = melody[currentNoteIndex].startTime + melody[currentNoteIndex].duration;
        if (elapsed >= noteEnd) {
          noTone(buzzer);
        }
      }

      // End of song (after last note ends)
      if (elapsed > 5100) {
        noTone(buzzer);
        isPlaying = false;
        currentNoteIndex = -1;
      }
    }
  }
}

void setup() {
  Serial.begin(9600);
  pinMode(potentiometer, INPUT);
  pinMode(button, INPUT_PULLUP);
  pinMode(buzzer, OUTPUT);
  pinMode(red_pin, OUTPUT);
  pinMode(green_pin, OUTPUT);
}

void loop() {
  currentmillis = millis();
  int val_of_potentiometer = analogRead(potentiometer);

  if (val_of_potentiometer < 341) {
    digitalWrite(green_pin, LOW);
    digitalWrite(red_pin, HIGH);
  } else if (val_of_potentiometer < 682) {
    RedAndGreenSwitch();
  } else {
    digitalWrite(red_pin, LOW);
    digitalWrite(green_pin, HIGH);
  }

  checkButtonAndMusic();
}