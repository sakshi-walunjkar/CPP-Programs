#include<iostream>
using namespace std;
class base
{
	public:
		void disp()
		{
			cout<<"\n base display:";
		}
		virtual void show()
		{
			cout<<"\n base show:";
		}
};
class derived:public base
{
	void disp()
	{
		cout<<"\n derived display:";
	}
	void show()
	{
		cout<<"\n derived show:";
	}
};
int main()
{
	base b;
	derived d;
	base *bptr;
	cout<<"\n ptr of base:";
	bptr=&b;
	bptr->disp();
	bptr->show();
	cout<<"\n derived pointer:";
	bptr=&d;
	bptr->disp();
	bptr->show();
	return 0;
	
}
