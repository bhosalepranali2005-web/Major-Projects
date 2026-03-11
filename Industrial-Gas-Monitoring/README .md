# Industrial Gas Monitoring System

## Description

The Industrial Gas Monitoring System is designed to detect harmful gases in industrial environments and provide alerts when gas levels exceed safe limits.

The system uses a gas sensor to continuously monitor the surrounding air. If dangerous gas concentrations are detected, the system activates an alarm and can send alerts using communication modules.

This system helps improve workplace safety by detecting gas leaks early and preventing hazardous situations.

## Components Used

* Arduino UNO
* MQ2 / MQ135 Gas Sensor
* Buzzer
* LED Indicator
* GSM Module (optional for alerts)
* Connecting Wires
* Power Supply

## Working Principle

The gas sensor continuously measures the concentration of gases in the environment.

1. The sensor outputs an analog signal based on gas concentration.
2. Arduino reads this value using the analog input pin.
3. If the gas level exceeds a predefined threshold:

   * The buzzer alarm activates
   * LED warning indicator turns ON
4. The system alerts workers about the potential danger.

## Applications

* Industrial safety monitoring
* Chemical plants
* Gas storage facilities
* Factory safety systems

## Future Improvements

* IoT-based remote monitoring
* SMS alert system using GSM module
* Cloud-based gas data logging
* Multi-gas detection capability

## Note

This project represents a conceptual major project developed during diploma studies. The exact sensor type and configuration may vary depending on industrial requirements.
