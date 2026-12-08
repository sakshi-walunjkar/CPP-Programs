#include<iostream>
#include<string.h>
using namespace std;
int main()
{
	char *p1,*p2,str1[15],str2[15];
	int length=0,len=0;
	
	cout<<"\n enter the first string:";
	cin>>str1;
	length=strlen(str1);
	len=length; 
	
	p1=str1;
	p2=str2;
	while(length!=1)
		{
		   p1++;
		   length--;
	    }
	while(len!=0)
	{
		*p2=*p1;
		p1--;
		p2++;
		len--;
		 
	}
	*p2='\0';
	cout<<"\n reverse string is:"<<str2;
	return 0;
}
