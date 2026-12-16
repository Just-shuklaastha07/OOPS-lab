#include <iostream>
using namespace std;

class Student {
private:
    int marks;
    static int studentCount;  // Shared by all objects
 
public:
    Student(int m) {
        marks = m;
        studentCount++;
    }

    // Static member function
    static void showStudentCount() {
        cout << "Total students: " << studentCount << endl;
    }

    // Friend function declaration
    friend void compareMarks(const Student&, const Student&);
};

// Static member definition
int Student::studentCount = 0;

// Friend function can access private members
void compareMarks(const Student& s1, const Student& s2) {
    if (s1.marks > s2.marks)
        cout << "First student has higher marks." << endl;
    else if (s2.marks > s1.marks)
        cout << "Second student has higher marks." << endl;
    else
        cout << "Both students have equal marks." << endl;
}

int main() {
    Student s1(85);
    Student s2(92);

    Student::showStudentCount();
    compareMarks(s1, s2);

    return 0;
}