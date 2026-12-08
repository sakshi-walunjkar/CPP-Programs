#include<iostream>
using namespace std;
class even_odd
{
	
	public:
		even_odd(int n);
		
};
even_odd::even_odd(int n)
{
	if(n%2==0)
	cout<<"\n even:";
	else
	cout<<"\n odd:";
}

int main()
{
	int y;
	cout<<"\n enter num:";
	cin>>y;
	even_odd e(y);
	even_odd(9);

	return 0;
}
