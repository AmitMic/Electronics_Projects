# description
this is a fun project I made where you take an ac remote(or anything that projects infrared) and it can turn LEDs on and, if you want to use this code you need to firstly check the infrared hexes(hexadecimal code) your remote projects and change the code to fit it, simply change the codes part in the code(where I added a comment saying codes).   

Library needed: IRremote by Armin Joachimsmeyer (version 4.x). Install it in the Arduino IDE: Sketch > Include Library > Manage Libraries, search for "IRremote" and click Install.

# components
Arduino Uno (1x)

Breadboard (1x)

IR receiver module (1x, 3 pins: signal, VCC, GND)

IR remote control (1x)

LEDs: blue, green, red, yellow (1x each)

220 ohm resistors (4x)

Jumper wires (male to male)

# connections
IR receiver:

IR receiver signal pin -> Arduino Pin 7

IR receiver VCC -> Arduino 5V

IR receiver GND -> Arduino GND

LEDs (the code turns an LED ON by writing LOW, so each LED is connected between 5V and its pin):

Arduino 5V -> LED anode (long leg) -> LED cathode (short leg) -> 220 ohm resistor -> Arduino pin

Blue LED -> Arduino Pin 8

Green LED -> Arduino Pin 6

Red LED -> Arduino Pin 5

Yellow LED -> Arduino Pin 3

Note: the button codes in the sketch (CODE_BLUE, CODE_GREEN, CODE_RED, CODE_YELLOW) belong to the specific remote that was used. With a different remote, press a button and read the code printed in the Serial Monitor (115200 baud), then put it in the sketch.
