#include <iostream>
#include <string>
using namespace std;

class SmartDevice {
public:
    virtual void turnOn() = 0;
    virtual void turnOff() = 0;
    virtual void getStatus() = 0;
    virtual ~SmartDevice() {}
};

class LightBulb : public SmartDevice {
    bool isOn;
    int brightness;
public:
    LightBulb(int b) : isOn(false), brightness(b) {}
    void turnOn() { isOn = true; }
    void turnOff() { isOn = false; }
    void getStatus() {
        cout << "LightBulb - Status: " << (isOn ? "On" : "Off")
             << ", Brightness: " << brightness << "%\n";
    }
};

class Thermostat : public SmartDevice {
    bool isOn;
    double temperature;
public:
    Thermostat(double t) : isOn(false), temperature(t) {}
    void turnOn() { isOn = true; }
    void turnOff() { isOn = false; }
    void getStatus() {
        cout << "Thermostat - Status: " << (isOn ? "On" : "Off")
             << ", Temperature: " << temperature << "C\n";
    }
};

int main() {
    SmartDevice* devices[2];
    devices[0] = new LightBulb(75);
    devices[1] = new Thermostat(22.5);

    devices[0]->turnOn();
    devices[1]->turnOn();

    for (int i = 0; i < 2; i++)
        devices[i]->getStatus();

    cout << "\n";
    devices[0]->turnOff();
    for (int i = 0; i < 2; i++)
        devices[i]->getStatus();

    for (int i = 0; i < 2; i++)
        delete devices[i];

    return 0;
}
