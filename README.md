
# Halloween Rube Goldberg Machine: Candy Trap Stage

The first of five stages in a Halloween-themed Rube Goldberg machine, built by a 3-person team for First-Year Design Cornerstone at Johns Hopkins University (October 2026).

When someone reaches into our candy bucket, an ultrasonic sensor detects their hand. Lights and a buzzer activate, and a servo opens a barrier that releases a ball down a 3D-printed track into the next team's stage, starting the five-stage chain reaction.

I designed, built, and programmed the electronic circuit controlling the candy trap, including the sensor, LEDs, buzzer, and servo.

![Finished candy trap stage with the 3D-printed ball track](media/finished-build.jpg)

---

## Demo Videos

### Circuit Demonstration

A demonstration of the electronic circuit in action, showing the motion sensor detecting an approaching hand and activating the lights and alarm.

[Watch Circuit Demonstration](media/circuit-test.mp4)

### Full Rube Goldberg Machine

Video demonstrating the complete five-stage Rube Goldberg machine and how the different teams' stages work together to produce the chain reaction.

[Watch Full Machine Demonstration](media/full-machine-demo.mp4)

---

## Simulation

[Open the circuit in Tinkercad](https://www.tinkercad.com/things/emhQr02AgYW-rube-goldberg-prototype?sharecode=ed_ocub6zhkX9SMGyJWh_I9wnsQS0NANdK3wZF1LbwU)

---

## What It Does

1. A person reaches for the candy, and the ultrasonic sensor detects their hand.
2. The Arduino activates the LEDs and sounds the buzzer.
3. A servo swings the barrier from 0° to 90°, releasing the ball.
4. The ball rolls down the 3D-printed switchback track and into the next team's stage, triggering the rest of the five-stage chain.
5. The stage fires only once per run, preventing a second hand from restarting it mid-chain. Press the Arduino's reset button to arm it again.

## Components

| Part | Qty | Arduino Pin | Purpose |
|---|---|---|---|
| Arduino Uno | 1 | N/A | Microcontroller running the sketch |
| Ultrasonic distance sensor | 1 | D2 in prototype (confirm final pins) | Detects the hand reaching for candy |
| LEDs | [Confirm number] | D4 | Visual signal |
| 1 kΩ resistor (one per LED) | As required | N/A | Limits LED current |
| Piezo buzzer | 1 | D5 | Sound cue |
| Micro servo motor (SG90) | 1 | D9 (PWM) | Opens the barrier |
| Breadboard and jumper wires | 1 set | N/A | Circuit connections |
| 3D-printed track, barrier, and coffin | N/A | N/A | Mechanical components designed and printed by a teammate |

---

## Circuit Design

The circuit integrates an ultrasonic sensor, servo, LEDs, and buzzer with an Arduino Uno. Components share the Arduino's 5V and GND connections through the breadboard.

### Circuit Photograph

![Arduino circuit](media/circuit.png)

### Circuit Diagram

![Circuit diagram](media/circuit-diagram.png)

### Circuit Schematic

![Circuit schematic](media/schematic.png)

[View Full Circuit Schematic (PDF)](media/schematic.pdf)

### Circuit Testing

The circuit was tested independently before being integrated into the physical Rube Goldberg machine.

![Circuit test on the bench](media/circuit-test.jpg)

---

## Arduino Code

The Arduino source code is located in:

[`rube_goldberg_prototype1/rube_goldberg_prototype1.ino`](rube_goldberg_prototype1/rube_goldberg_prototype1.ino)

### How the Code Works

- **`setup()`** sets the pin modes, attaches the servo on pin 9, closes the barrier, turns the LED and buzzer off, and opens the Serial Monitor at 9600 baud.
- **`loop()`** reads pin 2 on every pass. The first time it reads HIGH, it sets a `triggered` flag so the sequence runs only once. It then turns on the LED, plays a 500 Hz tone for 300 ms, opens the barrier, waits 2 seconds for the ball to roll, and turns off the LED.
- Serial messages ("HAND DETECTED!", "Opening barrier...", "Balls released!") display each step for debugging.

**Prototype limitation:** In the simulation, pin 2 is read as a simple HIGH/LOW trigger representing hand detection.

The prototype code should not be confused with a final ultrasonic-distance implementation if the latter is different.

---

## How to Run It

1. Download or clone this repository.
2. Open the Arduino sketch in the [Arduino IDE](https://www.arduino.cc/en/software).
3. Connect the circuit according to the provided circuit diagram and schematic, or open the Tinkercad link and select **Start Simulation**.
4. Select **Tools → Board → Arduino Uno** and choose the appropriate port.
5. Click **Upload** to upload the sketch.
6. Open **Tools → Serial Monitor** and set the baud rate to 9600.
7. Trigger the sensor and observe the circuit's response.

The Servo library is included with the Arduino IDE.

---

## Design Changes & Challenges

### Dropped the Pulley

Our original design involved using a pulley to move the ball. However, the mechanism was too complicated and would not fit on our board.

We replaced the pulley with a servo-driven barrier and gravity-fed track.

### Testing Individual Components

I tested the sensor, LEDs, buzzer, and servo individually before combining them into the complete circuit. This made wiring problems easier to identify and troubleshoot.

### Circuit and Mechanical Integration

The electronic circuit had to work with the physical mechanism and connect reliably to the next team's stage.

Communication was important when deciding where the sensor, servo, and other components would be placed and how the ball would transition into the next stage.

---

## What I Learned

This was my first experience working with Arduino and building electronic circuits.

### Circuit Design and Electronics

I learned how to:
- Build circuits using a breadboard.
- Connect power and ground.
- Assign Arduino pins.
- Use resistors with LEDs.
- Integrate ultrasonic sensors, LEDs, buzzers, and servo motors.

### Programming and Troubleshooting

I learned how sensor readings could be used to trigger a sequence of electronic and mechanical actions.

When the circuit did not work immediately, I checked the wiring and tested each component separately to identify problems.

### Teamwork and Communication

My team divided the project into different responsibilities. I focused primarily on the circuit and Arduino programming while coordinating with my teammates to ensure the electronic system worked with the mechanical design.

We also had to communicate with the next team to make sure our stage transferred the ball properly.

### Future Improvements

If I completed this project again, I would communicate earlier about the exact requirements for connecting the electronic circuit to the physical mechanism.

This experience made me more comfortable working with electronics and demonstrated the importance of experimentation, troubleshooting, and adapting designs when the original approach does not work.

---

## Project Reflection

My individual reflection discusses my experience learning Arduino, designing and troubleshooting the circuit, collaborating with my teammates, and applying these skills to my Computer and Electrical Engineering studies.

[Read My Project Reflection (PDF)](docs/reflection.pdf)

---

## Team

A three-person team:

- **Zoe Morgan:** Designed, built, and programmed the electronic circuit.
- **Teammate 2:** Designed and 3D-printed the track and props.
- **Teammate 3:** Documented the design process and testing.

First-Year Design Cornerstone  
Johns Hopkins University | Fall 2026

---

**Technologies & Skills:** Arduino · C/C++ · Embedded Systems · Circuit Design · Sensor Integration · Prototyping · Hardware Troubleshooting · Team Collaboration
