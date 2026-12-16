//Implement a program to demonstrate Inline functions, default arguments and function overloading for perfroming arithmetic operations in c++

#include <iostream>
using namespace std;

// Inline function for addition
inline int add(int a, int b) {
    return a + b;
}

// Function with default arguments for subtraction
int subtract(int a, int b = 5) {
    return a - b;

}

// Function Overloading
int multiply(int a, int b) {
    return a * b;
}

int multiply(int a, int b, int c) {
    return a * b * c;
}

int main() {
    int num1 = 10, num2 = 5, num3 = 2;

    cout << "Addition: " << add(num1, num2) << endl;
    cout << "Subtraction (with default argument): " << subtract(num1) << endl;
    cout << "Subtraction (with both arguments): " << subtract(num1, num2) << endl;

    cout << "Multiplication: " << multiply(num1, num2) << endl;
    cout << "Multiplication (three arguments): " << multiply(num1, num2, num3) << endl;

    return 0;
}