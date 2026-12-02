#include <iostream>
using namespace std;

class Number {
private:
    int value;

public:
    Number(int v) {
        value = v;
    }

    friend Number operator+(Number n, int x) {
        return Number(n.value + x);
    }

    friend Number operator-(int x, Number n) {
        return Number(x - n.value);
    }

    void display() {
        cout << value << endl;
    }
};

int main() {
    Number obj1(0);
    Number obj2(50);

    obj1 = obj2 + 100;
    cout << "Addition: ";
    obj1.display();

    obj1 = 200 - obj2;
    cout << "Subtraction: ";
    obj1.display();

    return 0;
}
