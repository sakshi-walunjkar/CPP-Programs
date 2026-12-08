#include<iostream>
using namespace std;
int main()
{
	int i;
	
	try
	{
		try
		{
			cout<<"\n enter the value 1 or 2:: ";
			cin>>i;
			
			if(i==1)
			   throw 'w';
			else
			if(i==2)
			throw i;
		}
		catch(char s)
		{
			cout<<"\n inner catch:"<<s;
			throw;
		}
	}
	catch(int x)
	{
		cout<<"\n outer catch integer:"<<x;
	}
	catch(char str)
	{
		cout<<"\n outer catch string:"<<str;
	}
	cout<<"\n ...end...";
	return 0;
}

