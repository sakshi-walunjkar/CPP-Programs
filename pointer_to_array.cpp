#include<iostream>
using namespace std;
int main()
{
	int red[5],i,*ptr;
	
	ptr=&red[0];
	
	cout<<"\n enter the array element:";
	for(i=0;i<5;i++)
	{
		cout<<"\n enter element:"<<i;
		cin>>*ptr;
		ptr++;
	}
	ptr=&red[0];
	cout<<"\n enter array :";
	for(i=0;i<5;i++)
	{
		cout<<"\n element:"<<i<<"..."<<*ptr;
		ptr++;
	}
	return 0;
}
