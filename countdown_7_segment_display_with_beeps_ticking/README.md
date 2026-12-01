# description
A fun project I made that uses a 7 segment display and a passive buzzer, its a countdown from 9 to 0 and as the count gets closer to 0 the beeps get faster.

# components
Arduino Uno (1x)

Breadboard (1x)

Single digit 7-segment display, common cathode (1x)

220 ohm resistors (7x, one per segment)

Passive buzzer (1x)

Jumper wires (male to male)

# connections
Each segment goes through its own 220 ohm resistor:

Segment a -> resistor -> Arduino Pin 2

Segment b -> resistor -> Arduino Pin 3

Segment c -> resistor -> Arduino Pin 4

Segment d -> resistor -> Arduino Pin 5

Segment e -> resistor -> Arduino Pin 6

Segment f -> resistor -> Arduino Pin 7

Segment g -> resistor -> Arduino Pin 8

Display common cathode pin(s) -> Arduino GND

Buzzer + -> Arduino Pin 9

Buzzer - -> Arduino GND

The decimal point pin is not used.
