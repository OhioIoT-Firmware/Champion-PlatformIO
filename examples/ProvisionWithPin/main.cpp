#include "Arduino.h"

#include "credentials.h"
#include "controller.h"

void setup() {

	Serial.begin(115200);
	Serial.println("\n\n\n+++++++++++  DEVICE BOOT  ++++++++++++++++++++++++++++++++++\n");

	controller.setup(WIFI_SSID, WIFI_PASS, MQTT_USER, MQTT_PASS);


	provisioner.set_pin(15);  // hold pin 15 low for three seconds to open the portal


}

void loop() {

	controller.loop();

}
