//Write a program to pass objects as arguments and return objects from functions to perform operations on user-defined data.
#include <iostream>
using namespace std;

class MyClass {
private:
    int value;
public:
    MyClass() : value(0) {}
    MyClass(int v) : value(v) {}
    int getValue() const {
        return value;
    }
    void setValue(int v) {
        value = v;
    }
};

void printObject(const MyClass& obj) {
    cout << "Value: " << obj.getValue() << endl;
}

MyClass createObject(int value) {
    return MyClass(value);
}

int main() {
    MyClass obj1(42);
    
    printObject(obj1);
    
    MyClass obj2 = createObject(100);
    printObject(obj2);
    
    return 0;
}