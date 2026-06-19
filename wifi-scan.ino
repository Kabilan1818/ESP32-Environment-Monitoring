#include <WiFi.h>

#define FAN_LED 23
#define STATUS_LED 19

#define WIFI_SSID "Wokwi-GUEST"
#define WIFI_PASSWORD ""

void setup() {

  Serial.begin(115200);

  pinMode(FAN_LED, OUTPUT);
  pinMode(STATUS_LED, OUTPUT);

  WiFi.begin(WIFI_SSID, WIFI_PASSWORD);

  Serial.print("Connecting WiFi");

  while (WiFi.status() != WL_CONNECTED) {
    Serial.print(".");
    delay(300);
  }

  Serial.println("");
  Serial.println("WiFi Connected");
}

void loop() {

  int temperature = random(25, 40);

  Serial.print("Temperature: ");
  Serial.println(temperature);

  if (temperature > 32) {
    digitalWrite(FAN_LED, HIGH);
    Serial.println("Fan ON");
  } else {
    digitalWrite(FAN_LED, LOW);
    Serial.println("Fan OFF");
  }

  digitalWrite(STATUS_LED, HIGH);
  delay(500);
  digitalWrite(STATUS_LED, LOW);

  delay(2000);
}
