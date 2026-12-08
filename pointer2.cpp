#include<iostream>
using namespace std;
int main()
{
	int value,*ptr;
	
	ptr=&value;
	cout<<"\ before increament:"<<ptr;
	ptr++;
	cout<<"\n after increament:"<<ptr;
	return 0;
	
}

