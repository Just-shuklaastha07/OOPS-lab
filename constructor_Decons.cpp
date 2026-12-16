#include <iostream>
using namespace std;

//types of constructors and deconstructors 
class MyClass {
public:
    MyClass() {
        cout << "Default constructor called" << endl;
    }
    MyClass(int value) {
        cout << "Parameterized constructor called with value: " << value << endl;
    }
    MyClass(const MyClass& other) {
        cout << "Copy constructor called" << endl;
    }
    MyClass(MyClass&& other) noexcept {
        cout << "Move constructor called" << endl;
    }

    // Destructor
    ~MyClass() {
        cout << "Destructor called" << endl;
    }
};


int main() {
    MyClass obj1;

    MyClass obj2(42);

    MyClass obj3 = obj2;

    MyClass obj4 = std::move(obj2);

    return 0;
}