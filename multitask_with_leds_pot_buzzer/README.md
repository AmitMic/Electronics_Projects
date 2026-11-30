# description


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
