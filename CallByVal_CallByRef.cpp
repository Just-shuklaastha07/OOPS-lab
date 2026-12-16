#include <iostream>
using namespace std;

void callByValue(int x) {
    x = x + 10;
    cout << "Inside callByValue: " << x << endl;
}

void callByReference(int &x) {
    x = x + 10;
    cout << "Inside callByReference: " << x << endl;
}

void callByReference(int *x) {
    *x = *x + 10;
    cout << "Inside callByReference (pointer): " << *x << endl;
}

int main() {
    int a = 5;
    cout << "Original value: " << a << endl;

    callByValue(a);
    cout << "After callByValue: " << a << endl;

    callByReference(a);
    cout << "After callByReference: " << a << endl;

    callByReference(&a);
    cout << "After callByReference (pointer): " << a << endl;

    return 0;
}