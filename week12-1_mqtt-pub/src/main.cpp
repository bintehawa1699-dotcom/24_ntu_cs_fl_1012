#include <WiFi.h>
<<<<<<< HEAD
#include <PubSubClient.h>
#include <DHT.h>

// WiFi Configuration
const char* ssid = "Wokwi-GUEST";
const char* password = "";

// MQTT Broker Configuration
const char* mqtt_server = "10.13.71.197";  // Replace with laptop IP
const int mqtt_port = 1883;

// MQTT Topics
const char* topic_temp = "home/lab1/temp";
const char* topic_hum  = "home/lab1/hum";

// DHT22 Configuration
#define DHT_PIN 19
#define DHT_TYPE DHT22

DHT dht(DHT_PIN, DHT_TYPE);

// MQTT Objects
WiFiClient espClient;
PubSubClient mqtt(espClient);

void setup() {
  Serial.begin(115200);

  // Initialize DHT22
  dht.begin();

  // Connect WiFi
  WiFi.begin(ssid, password);

  Serial.print("Connecting to WiFi");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWiFi Connected!");

  // Configure MQTT Broker
  mqtt.setServer(mqtt_server, mqtt_port);

  // Connect to MQTT Broker
  while (!mqtt.connected()) {
    Serial.print("Connecting to MQTT...");

    if (mqtt.connect("ESP32_Publisher_01")) {
      Serial.println("Connected!");
    } else {
      Serial.print("Failed. State: ");
      Serial.println(mqtt.state());
      delay(2000);
    }
  }
}

void loop() {

  // Maintain MQTT connection
  if (!mqtt.connected()) {
    while (!mqtt.connected()) {
      mqtt.connect("ESP32_Publisher_01");
      delay(1000);
    }
  }

  mqtt.loop();

  // Read DHT22
  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();

  if (isnan(temperature) || isnan(humidity)) {
    Serial.println("DHT22 reading failed!");
    delay(2000);
    return;
  }

  // Convert values into strings
  char tempString[10];
  char humString[10];

  dtostrf(temperature, 4, 1, tempString);
  dtostrf(humidity, 4, 1, humString);

  // Publish MQTT Messages
  mqtt.publish(topic_temp, tempString);
  mqtt.publish(topic_hum, humString);

  // Serial Monitor
  Serial.print("Temperature: ");
  Serial.println(tempString);

  Serial.print("Humidity: ");
  Serial.println(humString);

  Serial.println("----------------------");

  delay(5000);
=======

const char* ssid = "Sochna Bhi Mat";
const char* password = "sochna bhi mat";
IPAddress local_IP(10, 91, 230, 202);
IPAddress gateway(10, 91, 230, 113);
IPAddress subnet(255, 255, 255, 0);
IPAddress primaryDNS(8, 8, 8, 8);
IPAddress secondaryDNS(8, 8, 4, 4);

void setup() {
  Serial.begin(115200);
  WiFi.mode(WIFI_STA);

  if (!WiFi.config(local_IP, gateway, subnet,
                 primaryDNS, secondaryDNS)) {
    Serial.println("Static IP Configuration Failed!");
    return;
}

  Serial.println("Connecting...");
  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.println("Connecting...");
  }

  Serial.println("WiFi Connected!");

  Serial.print("Static IP: ");
  Serial.println(WiFi.localIP());

  Serial.print("Gateway: ");
  Serial.println(WiFi.gatewayIP());

  Serial.print("Subnet: ");
  Serial.println(WiFi.subnetMask());

  Serial.print("DNS: ");
  Serial.println(WiFi.dnsIP(0));
}

void loop() {
>>>>>>> 8f0309951dfc9c2bd734e033254e28e4a9d72c16
}