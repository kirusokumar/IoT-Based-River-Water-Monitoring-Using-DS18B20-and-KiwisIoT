#include <ESP8266WiFi.h>
#include <KiwisIoT.h>
#include <OneWire.h>
#include <DallasTemperature.h>

// Wi-Fi Credentials
const char* ssid = "YOUR_WIFI_NAME";
const char* pass = "YOUR_WIFI_PASSWORD";

// KiwisIoT Topic ID
const char* topic = "YOUR_TOPIC_ID";

// KiwisIoT Object
KiwisIoT kiwisiot(ssid, pass, topic);

// DS18B20 Data Pin
#define ONE_WIRE_BUS D4

// OneWire and Temperature Objects
OneWire oneWire(ONE_WIRE_BUS);
DallasTemperature sensors(&oneWire);

// Timing
unsigned long lastReadTime = 0;
unsigned long lastSendTime = 0;

const unsigned long readInterval = 2000;
const unsigned long sendInterval = 5000;

// Temperature Data
float waterTemperature = 0.0;
bool sensorValid = false;

void setup() {

  Serial.begin(115200);

  // Initialize DS18B20
  sensors.begin();

  // Initialize KiwisIoT
  kiwisiot.begin();

  Serial.println("River Water Monitoring Started");

  Serial.print("DS18B20 Sensors Found: ");
  Serial.println(sensors.getDeviceCount());
}

void readWaterTemperature() {

  // Request temperature measurement
  sensors.requestTemperatures();

  // Read temperature in Celsius
  float temperature = sensors.getTempCByIndex(0);

  // Check sensor connection
  if (temperature == DEVICE_DISCONNECTED_C ||
      !isfinite(temperature)) {

    sensorValid = false;

    Serial.println("DS18B20 Sensor Error");

    return;
  }

  // Store valid temperature
  waterTemperature = temperature;
  sensorValid = true;

  // Display temperature
  Serial.print("River Water Temperature: ");
  Serial.print(waterTemperature, 2);
  Serial.println(" °C");
}

void sendToKiwisIoT() {

  if (sensorValid) {

    // Channel 0: Water Temperature
    kiwisiot.send("0", waterTemperature);

    Serial.println("Temperature Data Sent to KiwisIoT");

  } else {

    Serial.println("Invalid Reading - Data Not Sent");
  }
}

void loop() {

  // Maintain KiwisIoT communication
  kiwisiot.run();

  unsigned long currentMillis = millis();

  // Read temperature sensor
  if (currentMillis - lastReadTime >= readInterval) {

    lastReadTime = currentMillis;

    readWaterTemperature();
  }

  // Send temperature to KiwisIoT
  if (currentMillis - lastSendTime >= sendInterval) {

    lastSendTime = currentMillis;

    sendToKiwisIoT();
  }
}