#ifndef GRADES_H
#define GRADES_H
#include <iostream>
using namespace std;

class Grades 
{
	private:    
		float math, science, english, history, computer, urdu;
	public:
	    Grades(float m = 0, float s = 0, float e = 0, float h = 0, float c = 0, float u = 0): math(m), science(s), english(e), history(h), computer(c), urdu(u) {}
	
	    void inputGrades() 
		{
	        try {
	            cout<<"Enter marks out of 100:\n";
	            cout<<"Math: "; 
				cin>>math;
	            cout<<"\nScience: "; 
				cin>>science;
	            cout<<"\nEnglish: "; 
				cin>>english;
	            cout<<"\nHistory: "; 
				cin>>history;
	            cout<<"\nComputer: "; 
				cin>>computer;
	            cout<<"\nUrdu: "; 
				cin>>urdu;
	            if (math < 0 || science < 0 || english < 0 || history < 0 || computer < 0 || urdu < 0)
	            {
	            	throw "Marks cannot be negative!";
				}
	        } 
			catch (const char* msg) 
			{
	            cout<<"Error: "<<msg<<endl;
	            inputGrades(); 
	        }
	    }
	
	    float average() const 
		{
	        return (math + science + english + history + computer + urdu) / 6.0;
	    }
	
	    void displayGrades() const 
		{
			cout<<"Grades :";
	        cout<<"\nMath: "<<math; 
			cout<<"\nScience: "<<science; 
			cout<<"\nEnglish: "<<english;
	        cout<<"\nHistory: "<<history;
			cout<<"\nComputer: "<<computer; 
			cout<<"\nUrdu: "<<urdu<<endl;
	        cout<<"\nAverage: "<<average()<<endl;
	    }
};
#endif

