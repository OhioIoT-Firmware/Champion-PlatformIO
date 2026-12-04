#include "Arduino.h"

#include "credentials.h"
#include "controller.h"

void setup() {

	Serial.begin(115200);
	Serial.println("\n\n\n+++++++++++  DEVICE BOOT  ++++++++++++++++++++++++++++++++++\n");

	controller.setup(WIFI_SSID, WIFI_PASS, MQTT_USER, MQTT_PASS);


	power.save();	// this sets the mode


}

void loop() {

	controller.loop();


	delay(1000);	// the actual light sleep occurs during any call to delay


}
