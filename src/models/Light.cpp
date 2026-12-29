#include "../../include/models/Light.h"
#include <iostream>
Light::Light(std::string deviceId, std::string deviceName, double watts, int initialBrightness)
    : Device(deviceId, deviceName, watts), brightness(0) {
    setBrightness(initialBrightness);
}
void Light::setBrightness(int level) {
    if (level < 0) {
        brightness = 0;
    } else if (level > 100) {
        brightness = 100;
    } else {
        brightness = level;
    }
}
int Light::getBrightness() const {
    return brightness;
}
void Light::turnOn() {
    isOn = true;
    if (brightness == 0) {
        brightness = 100;
    }
}
void Light::turnOff() {
    isOn = false;
}                                                       
void Light::showStatus() const {
    std::cout << "[" << id << "] " << name
              << " | State: " << (isOn ? "ON" : "OFF")
              << " | Brightness: " << brightness << "%"
              << " | Power: " << powerWatts << "W\n";             
}
std::string Light::getDeviceType() const {
    return "Light";
}
