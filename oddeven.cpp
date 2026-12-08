#include<iostream>
using namespace std;
class demo
{
	private:
		int a;
	public:
	    void getval();
	    friend void even_odd();
	    			
}d;
void demo::getval()
{
	cout<<"\n enter the value of a:";
	cin>>a;
}
void even_odd()
{
	if(d.a%2==0)
	cout<<"\n number is even:";
	else
	cout<<"\n number is odd:";
}
int main()
{
	d.getval();
	even_odd();
	return 0;
}
