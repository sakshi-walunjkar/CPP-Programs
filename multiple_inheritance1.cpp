// multiple inheritance
#include<iostream>
using namespace std;
class teaching
{
	public:
		char t_name[20],t_sub[15];
		int t_salary;
		void getinfo()
		{
			cout<<"\n enter the name:";
			cin>>t_name;
			cout<<"\n name:"<<t_name;
			cout<<"\n enter the sub:";
			cin>>t_sub;
			cout<<"\n sub:"<<t_sub;
			cout<<"\n enter the salary:";
			cin>>t_salary;
			cout<<"\n salary:"<<t_salary;
			
		}
};
class non_teaching
{
	public:
		char n_name[20],n_designation[30];
		int n_salary;
		void getdata()
		{
		cout<<"\n enter the name:";
		cin>>n_name;
		cout<<"\n name:"<<n_name;
		cout<<"\n enter the design:";
		cin>>n_designation;
		cout<<"\ design:"<<n_designation;
		cout<<"\n enter the salary:";
		cin>>n_salary;
		cout<<"\n salary:"<<n_salary;
		}
};
class record:public teaching,public non_teaching
{
	void show()
	{
		getinfo();
		getdata();
	}
}r;

int main()
{
	r.getinfo();
	r.getdata();
	return 0;
}
