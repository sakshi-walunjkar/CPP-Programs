// pointer to array(delection)
#include<iostream>
using namespace std;
int main()
{
	int red[5],i,*ptr,no,loc;
	
	ptr=&red[0];
	
	cout<<"\n enter the array element:";
	for(i=0;i<5;i++)
	{
		cout<<"\n enter element:"<<i;
		cin>>*ptr;
		ptr++;
	}

	cout<<"\n enter location from element is deleted::";
	cin>>loc;
	
	ptr=&red[loc+1];
	for(i=loc;i<4;i++)
	{
		red[i]=*ptr;
		ptr++;
	}
	ptr=&red[0];
	cout<<"\n new array after deletion:";
	
	for(i=0;i<4;i++)
	{
		cout<<"\n element"<<i<<"::"<<*ptr;
		ptr++;\
	}
	return 0;
}
