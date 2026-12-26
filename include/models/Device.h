#pragma once
#include <string>
class Device {
protected:
    std::string id;
    std::string name;
    double powerWatts;
    bool isOn;
public:
    Device(std::string deviceId, std::string deviceName, double watts);
    virtual ~Device() = default;
    std::string getId() const;
    std::string getName() const;
    double getPowerWatts() const;
    bool getIsOn() const;
    virtual void turnOn() = 0;
    virtual void turnOff() = 0;
    virtual void showStatus() const = 0;
    void toggle();
    virtual std ::string getDeviceType() const = 0;
};