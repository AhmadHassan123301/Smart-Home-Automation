#include "../../include/models/Fan.h"
#include <iostream>

Fan::Fan(std::string deviceId, std::string deviceName, double watts, int initialSpeed)
    : Device(deviceId, deviceName, watts), speed(0) {
    setSpeed(initialSpeed);
}

void Fan::setSpeed(int level) {
    if (level < 0) {
        speed = 0;
    } else if (level > 5) {
        speed = 5;
    } else {
        speed = level;
    }
}

int Fan::getSpeed() const {
    return speed;
}

void Fan::speedUp() {
    setSpeed(speed + 1);
    if (speed > 0) {
        turnOn();
    }
}

void Fan::slowDown() {
    setSpeed(speed - 1);
    if (speed == 0) {
        turnOff();
    }
}

void Fan::turnOn() {
    isOn = true;
    if (speed == 0) {
        speed = 1;
    }
}

void Fan::turnOff() {
    isOn = false;
}

void Fan::showStatus() const {
    std::cout << "[" << id << "] " << name
              << " (" << getDeviceType() << ")"
              << " | State: " << (isOn ? "ON" : "OFF")
              << " | Speed: " << speed << "/5"
              << " | Power: " << powerWatts << "W\n";
}
std::string Fan::getDeviceType() const {
    return "Fan";
}