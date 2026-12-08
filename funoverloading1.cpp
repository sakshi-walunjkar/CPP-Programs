#include<iostream>
using namespace std;

void add(int a,int b)
{
	cout<<"\n\t additon is;"<<a+b;
}
void add(float a,float b)
{
	cout<<"\n\t addition is:"<<a+b;
}
void add(double a, double b)
{
	cout<<"\n\t addition is:"<<a+b;
}
void add(char a[20],int per) 
{
	cout<<"\n\t"<<a<<"got"<<per<<"% marks";
}
int main()
{
	add(10,20);
	add(3.4,4.3);
	add(1930.3019,1930.3019);
	add("sakshi",30);
	
	return 0;
}
