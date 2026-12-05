#  Hydro-Lock Tap
### Smart Water Tap Automation System

##  Project Overview
Hydro-Lock Tap is an automated water management system designed to prevent water wastage during bucket filling.

The system uses an ultrasonic sensor to detect the presence and water level of a bucket. A relay controls the water valve based on the detected distance.

##  Problem Statement
Manual water filling can lead to overflow and unnecessary water wastage when users forget to close the tap.

##  Proposed Solution
Hydro-Lock Tap automates the filling process by:
- Detecting a bucket placed under the tap.
- Automatically starting water flow.
- Monitoring the bucket's filling level.
- Stopping water flow when the bucket is full.
- Locking the valve when the bucket is removed.

##  Components Used
- Microcontroller
- Ultrasonic Sensor
- Relay Module
- LED indicator
- Solenoid valve (represented through the relay output in the simulation)

##  Working Principle
1. The ultrasonic sensor measures the distance between the sensor and the bucket.
2. When an empty bucket is detected, the system activates the relay.
3. The relay switches ON to represent opening the water valve.
4. When the bucket reaches the target full level, the relay switches OFF.
5. If the bucket is removed during filling, the system immediately stops the water flow.

##  Technologies Used
- Arduino Programming (C/C++)
- Wokwi Simulation
- Embedded Systems

##  Project Files
- `sketch.ino` – Arduino source code.
- `diagram.json` – Circuit connections and component configuration.

##  Wokwi Simulation
[Click here to view and run Hydro-Lock Tap](https://wokwi.com/projects/482586176123444225)

##  Future Enhancements
- IoT-based water monitoring.
- Real-time water usage tracking.
- Mobile notifications.
- Physical solenoid valve integration.

##  Project Status
Simulation prototype developed using Wokwi.


##  Circuit Diagram

![Hydro-Lock Tap Circuit](<img width="776" height="505" alt="hydro-lock tap " src="https://github.com/user-attachments/assets/a3fdf880-e8e9-47db-9599-dc39b7a22528" />
)

