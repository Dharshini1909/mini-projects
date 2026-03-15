"SMART DRIP IRRIGATION WITH WEATHER FORECAST INTEGRATION"

This project is used to automate water supply in agriculture using ESP32 and soil moisture sensors. It monitors soil moisture and controls the drip irrigation system based on real-time data. Farmers can remotely access and manage irrigation through IoT integration. The project is developed and tested using Arduino IDE 2.3.6 for efficient performance.

HARDWARE REQUIREMENTS

ESP32
DHT-11 Sensor
Rain Sensor
Soil Moisture Sensor
Water Level Sensor
Relay 
LCD
Motor

SOFTWARE REQUIREMENTS

Operating system  : Windows
Technology	  : Embedded C
Libraries used    : WiFi.h, BlynkSimpleEsp32.h, Wire.h, LiquidCrystal_I2C.h, DHT.h

INSTALLATION REQUIREMENTS:

Install essential libraries and packages:
```C
WiFi.
BlynkSimpleEsp32.h
Wire.h
LiquidCrystal_I2C.h
DHT.h
```
Upload the provided source code file (smart-agriculture-weather-iot.ino) to the ESP32 board using Arduino IDE.

After installation, connect the ESP32 board and select the correct COM port from Arduino IDE.

Click **Upload** to flash the code to the microcontroller.

RUNNING THE PROJECT:

#DEMO

Steps:

1. Power on the ESP32 board and ensure all sensors, LCD, and motors are properly connected.

2. Define all sensor and motor pins in the Arduino code for DHT, Rain, Water, and Soil sensors.

3. Initialize the DHT sensor using dht.begin() to measure temperature and humidity.

4. Set up the LCD display using LiquidCrystal_I2C to show live sensor readings.

5. Connect ESP32 to Wi-Fi using SSID “iotdata” and password “12345678”.

6. Establish Blynk Cloud connection using the provided Auth Token for IoT monitoring.

7. Upload the program using Arduino IDE 2.3.6 and select the correct ESP32 board and COM port.

8. Observe real-time temperature, humidity, rain, water, and soil values on LCD and Serial Monitor.

9. Automatic control works — Motor1 starts when soil is dry, and Motor2 stops when water is full.

10. View all live sensor data, alerts, and motor status on the Blynk mobile dashboard.## Result


## Result

The Smart Agriculture with Weather IoT system successfully monitors temperature, humidity, soil moisture, rain, and water levels, automatically controls the motors, and displays real-time data on the LCD and Blynk app.

