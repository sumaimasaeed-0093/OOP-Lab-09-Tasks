#include <iostream>
using namespace std;

class SmartDevice {
public:
    virtual void turnOn() = 0;
    virtual void turnOff() = 0;
    virtual void getStatus() = 0;

    virtual ~SmartDevice() {}
};

class LightBulb : public SmartDevice {
private:
    bool isOn;
    int brightness;

public:
    LightBulb() {
        isOn = false;
        brightness = 0;
    }

    void turnOn() override {
        isOn = true;
        brightness = 75; 
        cout << "LightBulb turned On" << endl;
    }

    void turnOff() override {
        isOn = false;
        brightness = 0;
        cout << "LightBulb turned Off" << endl;
    }

    void getStatus() override {
        cout << "LightBulb Status: "<< (isOn ? "ON" : "OFF") << ", Brightness: " << brightness << "%" << endl;
    }
};

class Thermostat : public SmartDevice {
private:
    bool isOn;
    double temperature;

public:
    Thermostat() {
        isOn = false;
        temperature = 22.0;
    }

    void turnOn() override {
        isOn = true;
        cout << "Thermostat turned On" << endl;
    }

    void turnOff() override {
        isOn = false;
        cout << "Thermostat turned Off" << endl;
    }

    void getStatus() override {
        cout << "Thermostat Status: "<< (isOn ? "On" : "Off") << ", Temperature: " << temperature << "°C" << endl;
    }
};

int main() {
    LightBulb l1;
    Thermostat t1;

    cout << "\t Smart Home System \t\n" << endl;

    l1.turnOn();
    l1.getStatus();

    cout << endl;

    t1.turnOn();
    t1.getStatus();

    cout << "\n\t Turning devices off \t\n" << endl;

    l1.turnOff();
    t1.turnOff();

    cout << "\nFinal Status:\n";
    l1.getStatus();
    t1.getStatus();

    return 0;
}
