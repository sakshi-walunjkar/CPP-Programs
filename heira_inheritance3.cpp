#include<iostream>
using namespace std;
class employee
{
	protected:
		char name[20];
		int id;
	public:
		void accept();
		void display();
		
}e;
void employee::accept()
{
	cout<<"\n enter name and id:";
	cin>>name>>id;
}
void employee::display()
{
	cout<<"\n name:"<<name;
	cout<<"\n id:"<<id;
}
class worker:public employee
{
	protected:
		int sal;
	public:
		void accept();
		void display();
		
}w;
void worker::accept()
{
	employee::accept();
	cout<<"\n enter the salary:";
	cin>>sal;
}
void worker::display()
{
	cout<<"\n worker info...";
	employee::display();
	cout<<"\n salary is:"<<sal;
	
}
class manager:public employee
{
	protected:
		float allo;
	public:
		void accept();
		void display();
}m;
void manager::accept()
{
	employee::accept();
	cout<<"\n enter the allowance:";
	cin>>allo;
}
void manager::display()
{
	cout<<"\n manager info:";
	employee::display();
	cout<<"\n allowance is"<<allo;
}
int main()
{
	w.accept();
	m.accept();
	cout<<"\n all info is:";
	w.display();
	m.display();
	return 0;	
}
