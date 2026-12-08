#include<iostream>
using namespace std;
int main()
{
	int x;
	int *ptr;
	
	x=10;
	ptr=&x;
	
	cout<<"\n value of x is:"<<x<<"\n value of ptr:"<<ptr;
	cout<<"\n value of x is:"<<x<<"\n value of ptr:"<<*ptr;
	 
	 return 0;
	
	
}
