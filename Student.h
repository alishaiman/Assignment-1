// Student.h
// Declaration of the Student class

#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;

//The Student class demonstrates encapsulation, abstraction, constructors, destructors, and method overloading.
class Student {
private:
    //Private attributes (Encapsulation)
    string name;
    int age;
    int rollNo;
    double gpa;

public:
    //Default constructor (initializes default values)
    Student();

    //Parameterized constructor (Constructor overloading)
    Student(string n, int a, int r, double g);

    //Destructor (called automatically when an object goes out of scope)
    ~Student();

    // Setter methods (Encapsulation)
    void setName(string n);
    void setAge(int a);
    void setRollNo(int r);
    void setGPA(double g);

    //Getter methods (Encapsulation)
    string getName() const;
    int getAge() const;
    int getRollNo() const;
    double getGPA() const;

    //Abstraction: public interface for displaying student info
    void displayInfo() const;

    //Abstraction: hides internal grade calculation logic
    void displayGrade() const;
};

#endif
