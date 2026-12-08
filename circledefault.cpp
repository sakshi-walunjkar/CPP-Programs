#include<iostream>
using namespace std;
class circle
{
	float r;
	public:
		circle()
		{
		cout<<"\n enter the num:";
		cin>>r;
	    }
	    void area()
	    {
	    	float c;
	    	c=r*r;
	    	cout<<"\n area is:"<<c;
		}
		
}d;
int main()
{
	d.area();
	return 0;
}
