#include <iostream>
using namespace std;

class ResultCalculator {
public:
    int calculateTotal(int a, int b) {
        return a + b;
    }

    int calculateTotal(int a, int b, int c) {
        return a + b + c;
    }

    double calculateTotal(double a, double b) {
        return a + b;
    }
};

int main() {
    ResultCalculator r;

    cout << "Two subjects: " << r.calculateTotal(80, 85) << endl;
    cout << "Three subjects: " << r.calculateTotal(80, 85, 90) << endl;
    cout << "Double marks: " << r.calculateTotal(75.5, 80.5) << endl;

    return 0;
}
