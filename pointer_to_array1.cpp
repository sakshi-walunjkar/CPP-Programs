// pointer to array(searching)
#include<iostream>
using namespace std;
int main()
{
	int red[5],i,*ptr,no,flag=1;
	
	ptr=&red[0];
	
	cout<<"\n enter the array element:";
	for(i=0;i<5;i++)
	{
		cout<<"\n enter \t"<<i<<"\t element:";
		cin>>*ptr;
		ptr++;
	}

	cout<<"\n enter element to be seached:";
	cin>>no;
	ptr=&red[0];
	for(i=0;i<5;i++)
	{
		if(*ptr==no)
		{
			cout<<"\n num is present:.....";
			flag=1;
			break;
		}
		else
		{
			flag=0;
			ptr++;
			
		}
	}
	if(flag=0)
	{
		cout<<"\n num is not present:.....";
	}
	return 0;
}
