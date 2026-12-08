#include<iostream>
using namespace std;
class power
{
	public:
        power(int base,int pow);	
};
power::power(int base,int pow)
{
	int ans;
	ans=1;
	for(int i=1;i<=pow;i++)
	{
		ans=ans*base;
	}
	cout<<"\n "<<base<<"^"<<pow<<"="<<ans;
	
}
int main()
{
	power o(2,3);
	power p=power(3,2);
	return 0;
}
