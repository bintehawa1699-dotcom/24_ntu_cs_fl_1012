# ESP32 Static IP Configuration

## Project Overview
This project demonstrates how to configure a static IP address on an ESP32 using the Arduino framework and PlatformIO in VS Code.

The ESP32 connects to a WiFi network in Station Mode using manually assigned network settings instead of automatically receiving an IP address through DHCP.

## Hardware and Software Requirements
- ESP32 DevKit V1
- USB Cable
- Visual Studio Code
- PlatformIO IDE Extension
- Wokwi Simulator

## Network Configuration
The following static network settings were used for the physical ESP32 test:

| Parameter | Value |
|---|---|
| Local IP | 10.91.230.202 |
| Gateway | 10.91.230.113 |
| Subnet Mask | 255.255.255.0 |
| Primary DNS | 8.8.8.8 |

## Working
1. Initialize Serial Monitor.
2. Set ESP32 to Station Mode using `WiFi.mode(WIFI_STA)`.
3. Configure the static IP using `WiFi.config()`.
4. Connect to WiFi using `WiFi.begin()`.
5. Check the connection status using `WiFi.status()`.
6. Display the IP address, Gateway, Subnet Mask, and DNS on the Serial Monitor.

## DHCP vs Static IP

| DHCP | Static IP |
|---|---|
| IP is assigned automatically. | IP is assigned manually. |
| Requires a DHCP server. | Network settings are configured by the user. |
| IP may change. | IP remains fixed unless changed manually. |

## Results
The physical ESP32 successfully connected to the OPPO mobile hotspot using the configured static IP address.

The Serial Monitor displayed:
- WiFi Connected!
- Static IP: 10.91.230.202
- Gateway: 10.91.230.113
- Subnet: 255.255.255.0
- DNS: 8.8.8.8

Wokwi simulation is also included as a separate test using its virtual WiFi network (`Wokwi-GUEST`).

## Conclusion
The project successfully demonstrates static IP configuration on ESP32. It helps understand WiFi Station Mode, IP addresses, Gateway, Subnet Mask, and DNS configuration.