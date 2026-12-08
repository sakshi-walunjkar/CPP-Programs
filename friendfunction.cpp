#include<iostream>
using namespace std;
class demo
{
	private:
		int a;
	public:
	    void val();
	    friend void change();
	    			
}d;
void demo::val()
{
	a=10;
	cout<<"\n by normal fun value:"<<a;
}
void change()
{
	d.a=20;
	cout<<"\n change by friend fun value:"<<d.a;
}
int main()
{
	d.val();
	change();
	return 0;
}
