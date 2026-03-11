# Vehicle Tracking System using GPS and GSM

## Description

The Vehicle Tracking System is designed to monitor the real-time location of a vehicle using GPS and GSM technology. The GPS module determines the geographic coordinates of the vehicle, while the GSM module sends this information to the user through SMS.

This system is widely used for fleet management, vehicle security, and theft prevention.

## Components Used

* Arduino UNO
* GPS Module (Neo-6M)
* GSM Module (SIM800 / SIM900)
* Antenna
* Power Supply
* Connecting Wires

## Working Principle

The GPS module continuously receives satellite signals and calculates the location coordinates (latitude and longitude).

The Arduino reads this GPS data and processes it. When requested or triggered, the GSM module sends an SMS containing the vehicle's location coordinates to a predefined mobile number.

The received coordinates can be opened in a map application to track the vehicle location.

## Applications

* Vehicle security and anti-theft systems
* Fleet management
* Logistics tracking
* Personal vehicle monitoring

## Future Improvements

* Real-time tracking using IoT platforms
* Mobile application integration
* Geofencing alerts
* Live map visualization

## Note

This project represents a conceptual major project developed during diploma studies. Actual implementation may vary depending on the GPS and GSM modules used.
