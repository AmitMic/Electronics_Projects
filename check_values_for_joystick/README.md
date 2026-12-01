# description
A very simple code to check the value of the joystick connected, you can use it as a base for any other projects involving joysticks.

# components
Arduino Uno (1x)

Analog joystick module (1x, 5 pins: GND, +5V, VRx, VRy, SW)

Jumper wires (male to female, 5x)

# connections
Joystick GND -> Arduino GND

Joystick +5V -> Arduino 5V

Joystick VRx -> Arduino Pin A5

Joystick VRy -> Arduino Pin A0

Joystick SW (button) -> Arduino Pin 12 (the code uses the internal pull-up, so no resistor is needed)

Open the Serial Monitor at 115200 baud to see the X, Y and button values.
