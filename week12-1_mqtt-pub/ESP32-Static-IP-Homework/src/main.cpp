#include <WiFi.h>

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
}