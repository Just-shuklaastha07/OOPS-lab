
#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    float add(float a, float b) {
        return a + b;
    }

    double add(double a, double b) {
        return a + b;
    }
};

int main() {
    Calculator c;

    cout << "Addition of integers: " << c.add(10, 20) << endl;
    cout << "Addition of floats: " << c.add(5.5f, 2.5f) << endl;
    cout << "Addition of doubles: " << c.add(10.25, 5.75) << endl;

    return 0;
}
 