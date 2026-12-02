#include <iostream>
using namespace std;

class Registration {
public:
    void registerCourse(int id) {
        cout << "Registered using student ID: " << id << endl;
    }

    void registerCourse(string name) {
        cout << "Registered using name: " << name << endl;
    }

    virtual void processRegistration() {
        cout << "General course registration" << endl;
    }
};

class CSE : public Registration {
public:
    void processRegistration() override {
        cout << "CSE department registration" << endl;
    }
};

class BBA : public Registration {
public:
    void processRegistration() override {
        cout << "BBA department registration" << endl;
    }
};

int main() {
    Registration r;

    r.registerCourse(101);
    r.registerCourse("Rahim");

    CSE c;
    BBA b;

    Registration *ptr;

    ptr = &c;
    ptr->processRegistration();

    ptr = &b;
    ptr->processRegistration();

    return 0;
}
