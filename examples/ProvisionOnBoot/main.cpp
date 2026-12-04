#include "Arduino.h"

#include "credentials.h"
#include "controller.h"

void setup() {

	Serial.begin(115200);
	Serial.println("\n\n\n+++++++++++  DEVICE BOOT  ++++++++++++++++++++++++++++++++++\n");

	controller.setup(MQTT_USER, MQTT_PASS);  // launches the provisioner if no wifi credentials are stored

}

void loop() {

	controller.loop();

}
