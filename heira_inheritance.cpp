#include<iostream>
using namespace std;
class company
{
	public:
		int sal;		
};
class manager:public company
{
	public:
		void get1()
		{
			cout<<"\n enter the salary:";
			cin>>sal;
		}
		void disp1()
		{
			cout<<"\n salary is:"<<sal;
		}

}r;
class supervisor:public company
{
	public:
		void get2()
		{
			cout<<"\n enter the salary:";
			cin>>name;
		}
		void disp2()
		{
			cout<<"\n salary:"<<sal;
		}

}n;
class empoly:public company
{
	public:
		void get3()
		{
			cout<<"\n enter the salary:";
			cin>>sal;
		}
		void disp3()
		{
			cout<<"\n salary is:"<<sal;
		}

}c;

int main()
{
	r.get1();
	n.get2();
	c.get3();
	cout<<"\n \t all information:";
	r.disp1();
	n.disp2();
	c.disp3();
	return 0;
}



