#include <iostream>
using namespace std;

class Employee {
public:
    virtual void displayResponsibilities() {
        cout << "Employee responsibilities" << endl;
    }
};

class Teacher : public Employee {
public:
    void displayResponsibilities() override {
        cout << "Teaching students and preparing lessons" << endl;
    }
};

class AdministrativeOfficer : public Employee {
public:
    void displayResponsibilities() override {
        cout << "Managing university administration" << endl;
    }
};

int main() {
    Teacher t;
    AdministrativeOfficer a;

    Employee *ptr;

    ptr = &t;
    ptr->displayResponsibilities();

    ptr = &a;
    ptr->displayResponsibilities();

    return 0;
}
