// pointer to array(insertion)
#include<iostream>
using namespace std;
int main()
{
	int red[5],blue[6],i,*ptr,no,loc;
	
	ptr=&red[0];
	
	cout<<"\n enter the array element:";
	for(i=0;i<5;i++)
	{
		cout<<"\n enter element:"<<i;
		cin>>*ptr;
		ptr++;
	}

	cout<<"\n enter element to be seached and their location:";
	cin>>no>>loc;
	
	ptr=&red[0];
	for(i=0;i<loc;i++)
	{
		blue[i]=*ptr;
		ptr++;
	}
	blue[loc]=no;
	ptr=&red[loc];
	
	for(i=loc+1;i<=5;i++)
	{
		blue[i]=*ptr;
		ptr++;
		
	}
	ptr=&blue[0];
	cout<<"\n new array...:";
	
	for(i=0;i<6;i++)
	{
		cout<<"\n element"<<i<<"::"<<*ptr;
		ptr++;\
	}
	return 0;
}
