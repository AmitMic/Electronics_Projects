# description
Using the ultrasonic sensor LED's are lighting up as the sensor gets to a certain distance from objects, the closer the object is to the sensor more LEDs light up.

# components
Arduino Uno (1x)

Breadboard (1x)

HC-SR04 ultrasonic sensor (1x)

Red LEDs (4x)

220 ohm resistors (4x)

Jumper wires (male to male)

# connections
Ultrasonic sensor:

VCC -> Arduino 5V

GND -> Arduino GND

TRIG -> Arduino Pin 9

ECHO -> Arduino Pin 11

LEDs (each one: Arduino pin -> LED anode (long leg), LED cathode (short leg) -> 220 ohm resistor -> GND):

LED 1 -> Arduino Pin 2

LED 2 -> Arduino Pin 3

LED 3 -> Arduino Pin 4

LED 4 -> Arduino Pin 6

The closer an object is, the more LEDs turn on (1 LED at 60-80 cm, 2 at 40-60 cm, 3 at 20-40 cm, 4 under 20 cm).
