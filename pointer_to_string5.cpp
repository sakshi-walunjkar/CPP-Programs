#include<iostream>
#include<string.h>
using namespace std;

void string_copy(char *s1,char *s2)
{
	while(*s1!='\0')
	{
		*s2=*s1;
		s1++;
		s2++;
	}
}
int main()
{
	char str1[10],str2[10];
	cout<<"\n enter first string1:";
	cin>>str1;
	
	cout<<"\n enter second string2:";
	cin>>str2;
	
	string_copy(str1,str2);
	cout<<"\n after coping string2:";
	cout<<"\n second string:"<<str2;
}
