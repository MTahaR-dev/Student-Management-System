#include <iostream>
#include "Student.h"
using namespace std;

int main() 
{
    Attendance att;
    Fee fee;
    ExtraCurricular act;

    string name;
    int age;
    string roll;

    cout<<"Enter student name: ";
    getline(cin, name);
    cout<<"Enter age: ";
    cin>>age;
    cout<<"Enter roll number: ";
    cin>>roll;

    Student s(name, age, roll, &att, &fee, &act);
    s.inputDetails();
    s.displayDetails();

    return 0;
}

