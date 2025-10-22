// main.cpp
#include "Student.h"

int main() {
    // Object 1 ? Default Constructor
    Student s1;
    s1.setName("Ali");
    s1.setAge(20);
    s1.setRollNo(101);
    s1.setGPA(3.7);
    s1.displayInfo();
    s1.displayGrade();

    // Object 2 ? Parameterized Constructor
    Student s2("Sara", 21, 102, 3.2);
    s2.displayInfo();
    s2.displayGrade();

    // Object 3 ? Parameterized Constructor with different data
    Student s3("Usman", 19, 103, 2.4);
    s3.displayInfo();
    s3.displayGrade();

    cout << "--------------------------------------" << endl;
    cout << "Program execution completed!" << endl;
    cout << "--------------------------------------" << endl;

    return 0;
}
