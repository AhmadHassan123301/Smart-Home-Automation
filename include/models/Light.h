#pragma once

#include "Device.h"

class Light : public Device {
private:
    int brightness; // 0 to 100

public:
    Light(std::string deviceId, std::string deviceName, double watts, int initialBrightness = 100);

    void setBrightness(int level);
    int getBrightness() const;
    std::string getDeviceType() const override;
    void turnOn() override;
    void turnOff() override;
    void showStatus() const override;
};