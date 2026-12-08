#include<iostream>
using namespace std;
class triangle
{
	float l,b;
	public:
		triangle()
		{
		cout<<"\n enter the num:";
		cin>>l>>b;
	    }
	    void area()
	    {
	    	float a;
	    	a=l*b*0.5;
	    	cout<<"\n area is:"<<a;
		}
		
}d;
int main()
{
	d.area();
	return 0;
}
