// multiple inheritance
#include<iostream>
using namespace std;
class outdoor
{
	public:
		void out()
		{
			cout<<"\n outdoor games:";
			cout<<"\n cricket, football,kho_kho";
		}
};
class indoor
{
	public:
		void in()
		{
		cout<<"\n indoor games:";
		cout<<"\n carom ,card,chess";
		}
};
class game:public outdoor,public indoor
{
	void show()
	{
		out();
		in();
	}
}g;

int main()
{
	g.out();
	g.in();
	return 0;
}
