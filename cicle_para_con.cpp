#include<iostream>
using namespace std;
float cir(float r=3.5)
{
	return (3.14)*r*r;
}
int main()
{
	cout<<"\n area is:"<<cir;
	cout<<"\n area is:"<<cir();
	cout<<"\n area is:"<<cir(4.6);
	return 0;
}
