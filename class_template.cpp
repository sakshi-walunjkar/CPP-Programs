#include<iostream>
#include<string>
#include<fstream>
using namespace std;
int n;
#define size 10
template<class t>
void sel(t a[size])
{
	int i,j,min;
	t temp;
	for(i=0;i<n;i++)
	{
		min=i;
		for(j=i+1;j<n;j++)
		{
			if(a[j]<a[min])
			min=j;
		}
		temp=a[i];
		a[i]=a[min];
		a[min]=temp;
	}
	cout<<"\n sorted array:";
	for(i=0;i<n;i++)
	{
		cout<<""<<a[i];
	}
}
int main()
{
	int a[size];
	int b[size];
	int i;
	cout<<"\n enter the total no of int element:";
	cin>>n;
	cout<<"\n enter the int element:";
	for(i=0;i<n;i++)
	{
		cin>>a[i];
	}
	sel(a);
	cout<<"\n enter the total no of float element:";
	cin>>n;
	cout<<"\n enter the float element:";
	for(i=0;i<n;i++)
	{
		cin>>b[i];
	}
	sel(b);
	return 0;
}
