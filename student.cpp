//Student.cpp
//Implementation of the Student class methods

#include <iostream>
#include "Student.h"
using namespace std;

//Default constructor
Student::Student() {
    name = "Unknown";
    age = 0;
    rollNo = 0;
    gpa = 0.0;
    cout << "Default constructor called for " << name << endl;
}

//Parameterized constructor
Student::Student(string n, int a, int r, double g) {
    name = n;
    age = a;
    rollNo = r;
    gpa = g;
    cout << "Parameterized constructor called for " << name << endl;
}

//Destructor
Student::~Student() {
    cout << "Destructor called for " << name << endl;
}

//Setters
void Student::setName(string n) { name = n; }
void Student::setAge(int a) { age = a; }
void Student::setRollNo(int r) { rollNo = r; }
void Student::setGPA(double g) { gpa = g; }

//Getters
string Student::getName() const { return name; }
int Student::getAge() const { return age; }
int Student::getRollNo() const { return rollNo; }
double Student::getGPA() const { return gpa; }

//Display student info
void Student::displayInfo() const {
    cout << "--------------------------------------------------------" << endl;
    cout << "Name: " << name << " | Age: " << age
        << " | Roll No: " << rollNo
        << " | GPA: " << gpa << endl;
}

//Calculate and display grade based on GPA
void Student::displayGrade() const {
    char grade;
    if (gpa >= 3.5) grade = 'A';
    else if (gpa >= 3.0) grade = 'B';
    else if (gpa >= 2.0) grade = 'C';
    else grade = 'F';

    cout << "Grade: " << grade << endl;
    cout << "---------------------------------------------------------" << endl;
}
