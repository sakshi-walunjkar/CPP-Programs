//pointer to strings (length)
#include<iostream>
using namespace std;
int main()
{
	char str[15],*ptr;
	int length=0;
	
	cout<<"\n enter the string:";
	cin>>str;
	
	ptr=str;
	while(*ptr!='\0')
	{
		length=length+1;
		ptr++;
	}
	cout<<"\n the length of th string is:"<<str;
	return 0;
}
