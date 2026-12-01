# description
Nice project I made for school, there is a potentiometer and from certain ranges of the potentiometer different LEDs light up, also there is a button and a buzzer and the buzzer makes the happy birthday sound when the button is pressed.

while creating the code I ran into an annoying problem which was that while the song was playing the LEDs couldn't light up and while the LEDs came to a specific range where they blinked the button press didn't work and that was because I was using the delay function, which stopped the reading of the code for a specific amount of milliseconds, to fix it I learned how to use the millis function to multitask and I solved the problem. one thing I want to point out, the millis isn't actually multitasking, its just a clever way to make specific things happen at specific times without interfering with other processes but it isn't actually running more than 1 thing at a time.

# components
Arduino Uno (1x)

Breadboard (1x)

Red LED (1x)

Green LED (1x)

220 ohm resistors (2x)

Potentiometer (1x)

Push button (1x)

Passive buzzer (1x)

Jumper wires (male to male)

# connections
Red LED:

Arduino Pin 7 -> Red LED anode (long leg)

Red LED cathode (short leg) -> 220 ohm resistor -> Arduino GND

Green LED:

Arduino Pin 11 -> Green LED anode (long leg)

Green LED cathode (short leg) -> 220 ohm resistor -> Arduino GND

Potentiometer:

One outer pin -> Arduino 5V

Other outer pin -> Arduino GND

Middle pin (wiper) -> Arduino Pin A5

Push button (uses the internal pull-up, so no resistor is needed):

One leg -> Arduino Pin 13

Opposite leg -> Arduino GND

Buzzer:

Buzzer + -> Arduino Pin 12

Buzzer - -> Arduino GND
