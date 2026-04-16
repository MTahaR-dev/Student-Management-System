#ifndef STUDENT_H
#define STUDENT_H
#include <iostream>
#include "Person.h"
#include "Grades.h"
#include "Attendance.h"
#include "Fee.h"
#include "ExtraCurricular.h"
using namespace std;

class Student : public Person 
{
	private:   
		string rollNo;
	    Grades grades;
	    Attendance* attendance;
	    Fee* fee;
	    ExtraCurricular* activity;
	public:
	    Student(string n, int a, string r, Attendance* at, Fee* f, ExtraCurricular* ac) : Person(n, a), rollNo(r), attendance(at), fee(f), activity(ac) {}
	
	    void inputDetails() 
		{
	        grades.inputGrades();
	        attendance->inputAttendance();
	        fee->applyScholarship(grades);
	        activity->inputActivity();
	    }
	
	    void displayDetails() 
		{
	        cout << "\n--- Student Info ---\n";
	        displayPerson();
	        cout<<"Roll No: "<<rollNo<<endl;
	        grades.displayGrades();
	        attendance->displayAttendance();
	        fee->displayFee();
	        activity->displayActivity();
	    }
};
#endif

