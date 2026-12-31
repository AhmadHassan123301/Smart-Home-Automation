#pragma once
#include "Device.h"
#include <string>

class AC : public Device {
private:
    int temperature_;
    std::string mode_;

    int clampTemp(int temp) const;

public:
    AC(const std::string& id, const std::string& name, double powerWatts, int temp = 24, const std::string& mode = "COOL");

    void setTemperature(int temp);
    void tempUp();
    void tempDown();
    void setMode(const std::string& mode);

    std::string getDeviceType() const override;
    void showStatus() const override;
};