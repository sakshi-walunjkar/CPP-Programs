#include<iostream>
using namespace std;
class para_con
{
	public:
	para_con(char c);	
};
para_con::para_con(char c)
{
	if(c=='i')
	cout<<"\n constructor calling is implicitly:";
	else
	cout<<"\n constructor calling is explicitly:";
}
int main()
{
	
	cout<<"\n first time:";
	para_con o('i');
	cout<<"\n second time:";
	para_con p=para_con('e');
	return 0;
}
