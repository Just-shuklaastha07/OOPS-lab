#include <iostream>
#include <memory>
using namespace std;

class Student {
    string name;
    int marks;

public:
    Student(string n, int m) {
        name = n;
        marks = m;
        cout << "Student object created." << endl;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }

    ~Student() {
        cout << "Student object destroyed." << endl;
    }
};

int main() {

    // unique_ptr - owns a single object
    unique_ptr<Student> student1 =
        make_unique<Student>("Astha", 95);

    cout << "\nUsing unique_ptr:\n";
    student1->display();

    // shared_ptr - multiple pointers can share ownership
    shared_ptr<Student> student2 =
        make_shared<Student>("Riya", 90);

    shared_ptr<Student> student3 = student2;

    cout << "\nUsing shared_ptr:\n";
    student2->display();

    cout << "Number of owners: "
         << student2.use_count() << endl;

    return 0;
}