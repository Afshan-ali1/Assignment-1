#pragma once
// Student.h
#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <string>
using namespace std;

// Class Declaration (Encapsulation & Abstraction)
class Student {
private:
    string name;
    int age;
    int rollNo;
    float gpa;

public:
    // Default Constructor
    Student();

    // Parameterized Constructor
    Student(string n, int a, int r, float g);

    // Setter Methods (Encapsulation)
    void setName(string n);
    void setAge(int a);
    void setRollNo(int r);
    void setGPA(float g);

    // Getter Methods (Encapsulation)
    string getName() const;
    int getAge() const;
    int getRollNo() const;
    float getGPA() const;

    // Display student info
    void displayInfo() const;

    // Calculate and display grade
    void displayGrade() const;

    // Destructor
    ~Student();
};

#endif

