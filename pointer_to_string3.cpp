#include<iostream>
#include<string.h>
using namespace std;
int main()
{
	char *p1,*p2,str1[15],str2[15];
	int len1=0,len2=0,flag=0;
	
	cout<<"\n enter the first string:";
	cin>>str1;
	
	cout<<"\n enter the second string:";
	cin>>str2;
	p1=str1;
	p2=str2;
	
	len1=strlen(str1);
	len2=strlen(str2);
	
	if(len1==len2)
	{
		
	    while(*p1!='\0')
	    {
	        if(*p1==*p2)
	        {
		       p1++;
		       p2++;
		 
	        }
	        else
         	{
		       flag=1;
		       break;
	        }
        }
    }
	else
	{
		flag=1;
	}
	if(flag==0)
	cout<<"\n the string are equal::";
	else
	cout<<"\n the atring are not equal::";
	return 0;
}
