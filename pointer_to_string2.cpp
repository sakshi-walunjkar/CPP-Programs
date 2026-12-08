#include<iostream>
using namespace std;
int main()
{
	char s*p1,*p2,str1[15],str2[15];
	
	cout<<"\n enter the first string:";
	cin>>str1;
	
	cout<<"\n enter the second string:";
	cin>>str2;
	p1=str1;
	p2=str2;
	while(*p1!='\0')
		p1++;
	while(*p2!='\0')
	{
		*p1=*p2;
		p1++;
		p2++;
		 
	}
	*p1='\0';
	cout<<"\n concatenation string:"<<str1;
	return 0;
}
