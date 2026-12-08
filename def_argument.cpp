#include<iostream>
using namespace std;
float tri(float h=5,float b=8)
{
	return (0.5)*b*h;
}
int main()
{
	cout<<"\n area is:"<<tri();
	cout<<"\n area is:"<<tri(23.6);
	cout<<"\n area is:"<<tri(4.6,42.2);
	return 0;
}
