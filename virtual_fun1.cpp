#include<iostream>
#include<string.h>
using namespace std;
class base
{
	public:
		virtual void disp()
		{
			cout<<"\n one:";
		}
	
};
class derivedb:public base
{
	void disp()
	{
		cout<<"\n two:";
	}
	
};
class derivedc:public derivedb
{
	void disp()
	{
		cout<<"\n three:";
	}
	
};
int main()
{
	int i;
	base b;
	derivedb d1;
	derivedc d2;
	 
	base *bptr[3];
	bptr[0]=&b;
	bptr[1]=&d1;
	bptr[2]=&d2;
	for(i=0;i<3;i++)
	{
		bptr[i]->disp();
	}
	return 0;
		
}
	
