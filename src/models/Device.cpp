#include "../../include/models/Device.h"
Device::Device(std::string deviceId, std::string deviceName, double watts)
    : id(deviceId), name(deviceName), powerWatts(watts), isOn(false) {
}
std::string Device::getId() const { return id; }
std::string Device::getName() const { return name; }
double Device::getPowerWatts() const { return powerWatts; }
bool Device::getIsOn() const { return isOn; }
void Device::toggle() {
    if (isOn) {
        turnOff();
    } else {
        turnOn();
    }
}