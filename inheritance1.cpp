// inheritance
#include<iostream>
using namespace std;
class parent
{
	private:
		int a;
	public:
		int b;
}p;
class child:public parent      // private is visibility mode
{
	public:
		void get()
		{
			//a=100;...value is private
			b=500;
	    }
}c;
int main()
{
	c.b=500;
	//p.b=300;
	return 0;
}

