#include<iostream>
using namespace std;
int main()
{
	int x,y,*ptr;
	x+=10;
	
	ptr=&x;
	cout<<"\n value of x:"<<x<<"\n pointer is:"<<*ptr;
	
	y=*ptr+1;
	cout<<"\n value of y:"<<y<<"\n pointer is:"<<*ptr;
	
	return 0;
}
