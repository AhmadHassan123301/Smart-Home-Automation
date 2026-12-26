#pragma once

#include "Device.h"
#include <string>

class Fan : public Device {
private:
    int speed; // Speed level of the fan (0-5)

public:
    Fan(std::string deviceId, std::string deviceName, double watts, int initialSpeed = 0);

    void setSpeed(int level);
    int getSpeed() const;

    void speedUp();
    void slowDown();

    void turnOn() override;
    void turnOff() override;
    void showStatus() const override;
    std::string getDeviceType() const override;
};