/**
 * Embedded Sensor Node Logic
 * Educational Tip: Use non-blocking delays (millis()) instead of delay() 
 * to keep the processor responsive.
 */

#include <WiFi.h>

const char* ssid = "YOUR_WIFI_SSID";
const char* password = "YOUR_WIFI_PASSWORD";

void setup() {
  Serial.begin(115200);
  setup_wifi();
  // TODO: Initialize sensors here
}

void setup_wifi() {
  delay(10);
  Serial.println("Connecting to WiFi...");
  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println("Connected!");
}

void loop() {
  // Logic: Read sensor every 5 seconds without blocking
  static unsigned long lastMsg = 0;
  unsigned long now = millis();
  
  if (now - lastMsg > 5000) {
    lastMsg = now;
    int sensorValue = analogRead(34); 
    Serial.print("Sensor Value: ");
    Serial.println(sensorValue);
    
    // TODO: Send data to Backend/MQTT
  }
}
