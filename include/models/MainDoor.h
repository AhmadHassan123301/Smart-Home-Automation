#pragma once
#include "Device.h"
#include <string>

class MainDoor : public Device {
private:
    bool isLocked_;

public:
    MainDoor(const std::string& id,
             const std::string& name,
             double powerWatts = 0.0,
             bool locked = true);

    void lock();
    void unlock();
    bool isLocked() const;

    std::string getDeviceType() const override;
    void showStatus() const override;
};