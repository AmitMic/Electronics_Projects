int red_led = 9;
int green_led = 13;

unsigned long current_millis = 0;

unsigned long prev_blink_green = 0;
unsigned long prev_blink_red = 0;

const int blink_period_green = 1000;
const int blink_period_red = 200;


int led_state_red = LOW;
int led_state_green = LOW;


void blink_red(){
  if(current_millis - prev_blink_red >= blink_period_red){
    prev_blink_red = current_millis;
    if (led_state_red == LOW){
      led_state_red = HIGH;
    }
    else {
      led_state_red = LOW;
    }
  }
  digitalWrite(red_led,led_state_red);
}


void blink_green(){
  if(current_millis - prev_blink_green >= blink_period_green){
    prev_blink_green = current_millis;
    if (led_state_green == LOW){
      led_state_green = HIGH;
    }
    else {
      led_state_green = LOW;
    }
  }
  digitalWrite(green_led,led_state_green);
}



void setup() {
  pinMode(green_led, OUTPUT);
  pinMode(red_led, OUTPUT);
}

void loop() {
  current_millis = millis();
  blink_red();
  blink_green();
}
