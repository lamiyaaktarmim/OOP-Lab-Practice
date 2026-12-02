#include <iostream>
using namespace std;

class SmartDevice {
public:
    virtual void turnOn() {
        cout << "Smart device is on" << endl;
    }
};

class SmartLight : public SmartDevice {
public:
    void turnOn() override {
        cout << "Smart light is turned on" << endl;
    }
};

class SmartFan : public SmartDevice {
public:
    void turnOn() override {
        cout << "Smart fan is turned on" << endl;
    }
};

int main() {
    SmartLight l;
    SmartFan f;

    SmartDevice *ptr;

    ptr = &l;
    ptr->turnOn();

    ptr = &f;
    ptr->turnOn();

    return 0;
}
