#ifndef FEE_H
#define FEE_H
#include <iostream>
#include "Grades.h"
using namespace std;

class Fee 
{
	private:    
		float totalFee;
	    float scholarship;
	public:
	    Fee(float fee = 15000) : totalFee(fee), scholarship(0) {}
	
	    void applyScholarship(const Grades& g) 
		{
	        float avg = g.average();
	        if (avg >= 90) 
	        {
	        	scholarship = totalFee * 0.5;
			}
	        else if (avg >= 80) 
	        {
	        	scholarship = totalFee * 0.3;
			}
	        else if (avg >= 70) 
	        {
	        	scholarship = totalFee * 0.1;
			}
	        else 
	        {
	        	scholarship = 0;
			}
	    }
	
	    float getPayable() const 
		{
	        return totalFee - scholarship;
	    }
	
	    void displayFee() const 
		{
	        cout<<"Total Fee: "<<totalFee; 
			cout<<"\nScholarship: " <<scholarship; 
			cout<<"\nPayable Fee: " <<getPayable()<<endl;
	    }
};
#endif

