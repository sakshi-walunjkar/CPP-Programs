#include<iostream>
using namespace std;
class demo
{
	int a;
	public:
		demo(int x)
		{
			a=x;
			cout<<"\n the value of a:"<<a;
		}
};
int main()
{
	int y;
	cout<<"\n enter y:";
	cin>>y;
	demo d(y);
	demo(5);
	return 0;
}
