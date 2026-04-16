#ifndef EXTRACURRICULAR_H
#define EXTRACURRICULAR_H
#include <iostream>
using namespace std;

class ExtraCurricular 
{
	private:    
		string activity;
	public:
	    ExtraCurricular(string a = "") : activity(a) {}
	
	    void inputActivity() 
		{
	        cout<<"Enter activity (e.g., Sports, Debate, Art): ";
	        cin.ignore();
	        getline(cin, activity);
	    }
	
	    void displayActivity() const 
		{
	        cout<<"Activity: "<<activity<<endl;
	    }
};
#endif

