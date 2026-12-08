#include<iostream>
using namespace std;
int main()
{
	int i;
	cout<<"\n multiple catch function:";
	
	try
	{
		cout<<"\n enter the value for i==1,2,3,4:";
		cin>>i;
		if(i==1)
		{
			throw 12;          //int
		}
		else
		if(i==2)
			throw 's'; 
			       // char
		else
		if(i==3)
		    throw 2.33;
			       //double
		else
		if(i==4) 
		     cout<<"\n normal execution:";
	}
	catch(char c)
	{
		cout<<"\n exception caught an character:"<<c;
	}
	catch(int p)
	{
		cout<<"\n exception caught an integer:"<<p;
	}
	catch(double m)
	{
		cout<<"\n exception caught an double:"<<m;
	}
	cout<<"\n end of block:";
	return 0;
}
