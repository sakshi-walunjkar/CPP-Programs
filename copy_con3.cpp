#include<iostream>
using namespace std;
class copycon
{
	private:
	int a,b,c;
	public:
		copycon();
		copycon(copycon &r);
		
		void display()
		{
		
		cout<<"\n value of v1:"<<a;
		cout<<"\n value of v2:"<<b;
		cout<<"\n value of v3:"<<c;
	    }
};
copycon::copycon()
{
	a=100;
	b=200;
	c=300;
}
copycon::copycon(copycon &r)
{
	a=r.a;
	b=r.b;
	c=r.c;
}
int main()
{
	copycon c1;	
	copycon c2(c1);
	copycon c3=c1;
	copycon c4=c2;
	
	cout<<"\n default copycon:";
	c1.display();
	cout<<"\n copy copycon:";
	c2.display();
	cout<<"\n second method:";
	c3.display();
	cout<<"\n  copycon recopy:";
	c4.display();
	return 0;
}					
