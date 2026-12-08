#include<iostream>
using namespace std;
class student
{
	protected:
		int roll_no;
		char name[20];
};
class engstu:public student
{
	protected:
		char branch[20];
	public:
		getdata()
		{
			cout<<"\n enter the name:";
			cin>>name;
			cout<<"\n enter the roll no:";
			cin>>roll_no;
			cout<<"\n enter the branch:";
			cin>>branch;
			
		}
		putdata()
		{
			cout<<"\n name is:"<<name;
			cout<<"\n roll no is:"<<roll_no;
			cout<<"\n branch is:"<<branch;
		}
}c;
int main()
{
	c.getdata();
	c.putdata();
	return 0;
	
}
