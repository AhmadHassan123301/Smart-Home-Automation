#include "../../include/models/MainDoor.h"
#include <iostream>

using namespace std;

MainDoor::MainDoor(const string& id,
                   const string& name,
                   double powerWatts,
                   bool locked)
    : Device(id, name, powerWatts), isLocked_(locked) {}

void MainDoor::lock() {
    isLocked_ = true;
}

void MainDoor::unlock() {
    isLocked_ = false;
}

bool MainDoor::isLocked() const {
    return isLocked_;
}

string MainDoor::getDeviceType() const {
    return "MainDoor";
}

void MainDoor::showStatus() const {
    cout << "[" << getId() << "] " << getName()
         << " (MainDoor) | State: " << (isLocked_ ? "LOCKED" : "UNLOCKED")
         << " | Power: " << getPowerWatts() << "W\n";
}