#include <iostream>
using namespace std;

class Student {
    int rollNo;
    string name;
    float marks;

public:
    void input() {
        cout << "Enter Roll No: ";
        cin >> rollNo;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display() {
        cout << rollNo << "\t" << name << "\t" << marks << endl;
    }
};

int main() {
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    // Array of objects
    Student students[10];

    cout << "\nEnter student details:\n";
    for (int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << ":\n";
        students[i].input();
    }

    // Pointer to objects
    Student *ptr = students;

    cout << "\nStudent Details:\n";
    cout << "Roll No\tName\tMarks\n";

    for (int i = 0; i < n; i++) {
        ptr->display();
        ptr++;
    }

    return 0;
}