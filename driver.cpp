#include<iostream>
using namespace std;
class driver
{
	private:
		int age;
		char lis,gender;
	public:
		void getinfo();
		void checkinfo();
		
		void accept()
		{
			cout<<"\n appoint driver:";
		}
		void reject()
		{
			cout<<"\n not appoint driver:";
		}
}d;
void driver::getinfo()
{
	cout<<"\n person have licence yet or not:";
	cout<<"\n if yes then type'Y',if not type'N':";
	cin>>lis;
	
	cout<<"\n person age:";
	cin>>age; 
	 
	cout<<"\n enter the gender if male then type'M'else female than'F':";
	cin>>gender;	
}
void driver::checkinfo()
{
	if(lis=='Y'||lis=='y')
	{
		if(gender=='M'||gender=='m')
		{
			if(age>=25 && age<=50)
		    	accept();
		    else
		    	reject();
		}
	   else
	   if(gender=='F'||gender=='f')
	   {
		if(age>=30&&age>=50)
		    accept();
		else
		    reject();
	    }
	
    }
    else
    
    reject();
}
int main()
{
d.getinfo();
d.checkinfo();
return 0;
}
