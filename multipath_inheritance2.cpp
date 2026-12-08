#include<iostream>
using namespace std;
class actor
{
	private:
		double payment;
		char name[20];
	public:
		actor(double a)
		{
			payment=a;
			cout<<"\n enter the name:";
			cin>>name;
	
		}
		void display()
		{
			cout<<"\n actor :"<<name;
			cout<<"\n payment:"<<payment;
		}
};
class actress
{
	protected:
		double pay;
		char aname[20];
	public:
		actress(double b)
		{
		    pay=b;
		    cout<<"\n enter the name:";
			cin>>aname;
			
		}
		void disp()
		{
			cout<<"\n name is:"<<aname;
			cout<<"\n payment is:"<<pay;
		}
};
class direct:public actor,public actress
{
	protected:
		double money;
		char ana[30];
	public:
		direct(double a,double b,double c):actor(a),actress(b) // using construtor in derived class
		{
			cout<<"\n enter the name:";
			cin>>ana;
			money=c;
			
		}
		void show()
		{
			cout<<"\n name:"<<ana;
			cout<<"\n money:"<<money;
		}
	
};
int main()
{
	direct d( 30000,40000,60000);
	d.display();
	d.disp();
	d.show();
	return 0;
}
