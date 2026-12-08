#include<iostream>
using namespace std;
class base
{
	private:
		int x,y;
	public:
		virtual void get();
		virtual void put();	
};
void base::get()
{
	cout<<"\n enter the values:";
	cin>>x>>y;
	
}
void base::put()
{
	cout<<"\n value of x :"<<x;
	cout<<"\n value of y :"<<y;
}
class derived:public base
{
	private:
		int roll;
		char name[20];
		
	public:
	void get();
	void put();
};
void derived::get()
{
	cout<<"\n enter the roll no:";
	cin>>roll;
	cout<<"\n enter the name:";
	cin>>name;
}
void derived::put()
{
	cout<<"\n roll no:"<<roll;
	cout<<"\n name :"<<name;
}
int main()
{
	base *ptr;
	derived d;
	ptr=&d;
	ptr->get();
	ptr->put();
	return 0;
}
