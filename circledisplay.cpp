#include<iostream>
using namespace std;
class circle
{
	int r,c;
	public:
		circle();
		void display();
};
		
		circle::circle()
	    {
		cout<<"\n enter the num:";
		cin>>r;
		c=r*r*3.14;
	    }
	    void circle::display()
	    {
	    	
	    	cout<<"\n area is:"<<c;
		}
		

int main()
{
	circle d;
	d.display();
	return 0;
}
