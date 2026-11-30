# description
the code is supposed to make two LEDs work together, make them blink without the code causing interception, it was a basic example of multitasking(not actual multitasking but a good way to fix the problem with using delay which can interfere with code)

# components
led (x2)

arduino (x1)

male to male jumper wires(x4)

220 Ω resistors (x2)

# connections
Red LED circuit:

Arduino Pin 9 → jumper wire → Red LED anode (long leg)

Red LED cathode (short leg) → 220 Ω resistor → jumper wire → Arduino GND

Green LED circuit:

Arduino Pin 13 → jumper wire → Green LED anode (long leg)

Green LED cathode (short leg) → 220 Ω resistor → jumper wire → Arduino GND

