#include "../include/models/Light.h"
#include "../include/models/Fan.h"
#include <iostream>
#include <vector>

using namespace std;

int main() {
    Light livingLight("L1", "Living Room Light", 15.0);
    Fan bedroomFan("F1", "Bedroom Fan", 65.0, 2);

    vector<Device*> devices = { &livingLight, &bedroomFan };

    for (Device* d : devices) {
        cout << "Type: " << d->getDeviceType() << '\n';
        d->toggle();
        d->showStatus();
        cout << "-----------------------------\n";
    }

    bedroomFan.speedUp();
    bedroomFan.showStatus();

    bedroomFan.slowDown();
    bedroomFan.slowDown();
    bedroomFan.slowDown();
    bedroomFan.showStatus();

    return 0;
}