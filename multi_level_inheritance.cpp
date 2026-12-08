#include<iostream>
using namespace std;
class grandf 
{
	public:
		char gname[20],gocc[20];
		void getinfo();
		void display();
		
};
void grandf::getinfo()
{
	cout<<"\n enter the name and occupation:";
	cin>>gname>>gocc;
}
void grandf::display()
{
	cout<<"\n name:"<<gname;
	cout<<"\n occupation:"<<gocc;
}
class father:public grandf
{
	public:
		char fname[20],focc[20];
		void getdata();
		void putdata();
		
};
void father::getdata()
{
	cout<<"\n enter the name and occupation:";
	cin>>fname>>focc;
}
void father::putdata()
{
	cout<<"\n father name:"<<fname;
	cout<<"\n father occupation:"<<focc;
}

class child:public father
{
	public:
		char cname[20],busi[20];
		void accept();
		void show();
		void call();
		
};
void child::accept()
{
	cout<<"\n enter the name and business:";
	cin>>cname>>busi;
}
void child::show()
{
	cout<<"\n name:"<<cname;
	cout<<"\n occupation:"<<busi;
}
void child::call()
{
	cout<<"\n grandf:";
	display();
	cout<<"\n father:";
	putdata();
	cout<<"\n child:";
	show();
}

int main()
{
	child c;
	c.getinfo();
	c.getdata();
	c.accept();
	c.call();
	return 0;
}
