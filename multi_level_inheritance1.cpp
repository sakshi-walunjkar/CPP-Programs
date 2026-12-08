#include<iostream>
using namespace std;
class customer 
{
	protected:
		char name[20];
		int phone;
	public:
		void getinfo();
		void display();
		
};
void customer::getinfo()
{
	cout<<"\n enter the name and phone no:";
	cin>>name>>phone;
}
void customer::display()
{
	cout<<"\n name:"<<name;
	cout<<"\n phone no:"<<phone;
}
class depositor:public customer
{
	protected:
		int acc_no;
		int balance;
	public:
		void getdata();
		void putdata();
		
};
void depositor::getdata()
{
	cout<<"\n enter the acc_no and balance:";
	cin>>acc_no>>balance;
}
void depositor::putdata()
{
	cout<<"\n account no:"<<acc_no;
	cout<<"\n father occupation:"<<balance;
}

class borrower:public depositor
{
	protected:
		int loan_no;
		int loan_amo;
	public:
		void accept();
		void show();
		void call();
		
};
void borrower::accept()
{
	cout<<"\n enter the loan no and loan amount:";
	cin>>loan_no>>loan_amo;
}
void borrower::show()
{
	cout<<"\n loan num "<<loan_no;
	cout<<"\n loan amount"<<loan_amo;
}
void borrower::call()
{
	cout<<"\n custoner:";
	display();
	cout<<"\n depositor:";
	putdata();
	cout<<"\n borrower:";
	show();
}

int main()
{
	borrower c;
	c.getinfo();
	c.getdata();
	c.accept();
	c.call();
	return 0;
}
