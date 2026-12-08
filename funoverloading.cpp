#include<iostream>
using namespace std; 
void add(int a)
{
	cout<<"\n addition is:"<<a+a;
}
void add(int a, int b)
{
	cout<<"\n substraction is :"<<a-b;
}
void add(int a,int b,int c)
{
	cout<<"\n multiplication is:"<<a*b*c;
}
int main()
{ 
    add(100,50);
    add(5);
	add(10,20,30);
	return 0;	
	
}
