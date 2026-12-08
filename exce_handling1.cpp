#include<iostream>
using namespace std;
int division(int a,int b)
{
	cout<<"\n inside function:";
	if(b!=0)
	{
		cout<<"\n division is:"<<a/b;
	}
	else 
	{
		throw(b);
	}
}
int main()
{
	int a,b;
	try
	{
	cout<<"\n in try block:";
	cout<<"\n enter the value of a and b:";
	cin>>a>>b;
	
	division(a,b);
	cout<<"\n end of block:";
    }
	catch(int n)
	{
		cout<<"\n exception caught zero ::value"<<n;
	}
	
	cout<<"\n end of main:";
	return 0;
}

