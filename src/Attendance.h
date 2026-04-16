#ifndef ATTENDANCE_H
#define ATTENDANCE_H
#include <iostream>
using namespace std;

class Attendance 
{
	private:
	    int presentDays;
	    int totalDays;
	public:
	    Attendance(int p = 0, int t = 0) : presentDays(p), totalDays(t) {}
	
	    void inputAttendance() 
		{
	        try {
	            cout<<"\nEnter total school days: ";
	            cin>>totalDays;
	            cout<<"\nEnter number of days student was present: ";
	            cin>>presentDays;
	            if (presentDays > totalDays) 
	            {
	            	throw "Present days cannot be more than total days.";
				}
	        } 
			catch (...) 
			{
				cout<<"Invalid input. Please try again.\n";
				inputAttendance();
			}

	    }
	
	    float attendancePercentage() const 
		{
	        if (totalDays == 0) 
	        {
	        	return 0;
			}
	        return (presentDays * 100.0f) / totalDays;
	    }
	
	    void displayAttendance() const 
		{
	        cout<<"Attendance: "<<presentDays<<"/"<<totalDays<<" ("<<attendancePercentage()<<"%)"<<endl;
	    }
};
#endif

