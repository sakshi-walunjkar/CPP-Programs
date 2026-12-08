#include<iostream>
#include<fstream>
using namespace std;

int main()
{
	char line[30];
	ifstream o1,o2;
	o1.open("list.txt");
	o2.open("price.txt");
	
	for(int i=1;i<10;i++)
	{
		if(o1.eof()!=0)
		{
			cout<<"\n out listing:";
			exit(1);
		}
		o1>>line;
		cout<<"the price :"<<line<<"is";
		
		if(o2.eof()!=0)
		{
			cout<<"\n out prices:";
			exit(1);
    	}
    	o2>>line;
    	cout<<line<<"\n";
	}
	return 0;
}
