#include<iostream>
using namespace std;
class leapyear
{
	private:
		int a;
	public:
	    void getval();
	    friend void leap_year();
	    			
}d;
void leapyear::getval()
{
	cout<<"\n enter the year:";
	cin>>a;
}
void leap_year()
{
	if(d.a%4==0)
	cout<<"\n year is leap year:";
	else
	cout<<"\n year is not leap year:";
}
int main()
{
	d.getval();
	leap_year();
	return 0;
}
