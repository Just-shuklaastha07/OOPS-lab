
#include <iostream>
using namespace std;

// Base class
class A
{
public:
    void displayA()
    {
        cout << "This is Base Class A" << endl;
    }
};

// Derived class B
class B : public A
{
public:
    void displayB()
    {
        cout << "This is Derived Class B" << endl;
    }
};

// Derived class C
class C : public B
{
public:
    void displayC()
    {
        cout << "This is Derived Class C" << endl;
    }
};

int main()
{
    C obj;

    obj.displayA();
    obj.displayB();
    obj.displayC();

    return 0;
}
