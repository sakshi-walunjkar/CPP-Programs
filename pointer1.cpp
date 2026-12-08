#include<iostream>
using namespace std;
int main()
{
	char x,y;
	char *ptr;
	
	x='m';
	ptr=&x;
	y=*ptr;
	
	cout<<"\n value of x is:"<<x;
	cout<<"\n value of ptr:"<<y;
	
	 return 0;
	
	
}
