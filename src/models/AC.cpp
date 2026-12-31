#include "../../include/models/AC.h"
#include <iostream>

using namespace std;

int AC::clampTemp(int temp) const {
    if (temp < 16) return 16;
    if (temp > 30) return 30;
    return temp;
}

AC::AC(const string& id, const string& name, double powerWatts, int temp, const string& mode)
    : Device(id, name, powerWatts), temperature_(clampTemp(temp)), mode_(mode) {}

void AC::setTemperature(int temp) {
    temperature_ = clampTemp(temp);
}

void AC::tempUp() {
    setTemperature(temperature_ + 1);
}

void AC::tempDown() {
    setTemperature(temperature_ - 1);
}
void AC::setMode(const string& mode) {
    if (mode == "COOL" || mode == "HEAT" || mode == "AUTO") {
        mode_ = mode;
    }
}
string AC::getDeviceType() const {
    return "AC";
}
void AC::showStatus() const {
    cout << "[" << getId() << "] " << getName()
         << " (AC) | State: " << (isOn ? "ON" : "OFF")
         << " | Temp: " << temperature_ << "C"
         << " | Mode: " << mode_
         << " | Power: " << (isOn ? getPowerWatts() : 0.0) << "W" << endl;
}