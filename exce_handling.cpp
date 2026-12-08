#include<iostream>
using namespace std;
int main()
{
	int a,b;
	try
	{
		cout<<"\n in try block:";
		cout<<"\ enter the value of a and b:";
		cin>>a>>b;
		
		if(b!=0)
		cout<<" division is:"<<a/b<<endl;
		
		else
		throw(b);
		cout<<"\n end of try block:";3
		
	}
	
	catch(int n)
	{
		cout<<"\n exception caught zero ::value"<<n;
	}
	
	cout<<"\n end of main:";
	return 0;
}
