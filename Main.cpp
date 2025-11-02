//main.cpp
//Demonstrates OOP concepts through the Student class

#include <iostream>
#include "Student.h"
using namespace std;

int main() {
    cout << "=== Student Information System Prototype ===" << endl;

    //Object 1: Using default constructor
    Student s1;
    s1.setName("Laila");
    s1.setAge(20);
    s1.setRollNo(101);
    s1.setGPA(3.8);
    s1.displayInfo();
    s1.displayGrade();

    //Object 2: Using parameterized constructor
    Student s2("Alisha", 19, 102, 3.3);
    s2.displayInfo();
    s2.displayGrade();

    //Object 3: Another parameterized constructor
    Student s3("Mohsin", 21, 103, 4.0);
    s3.displayInfo();
    s3.displayGrade();

    cout << "=== End of Program ===" << endl;
    system("pause");
    return 0;
}
