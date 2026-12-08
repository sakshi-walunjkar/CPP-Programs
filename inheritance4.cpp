#include<iostream>
using namespace std;
class demo
{
	public:
		int a;
		void getdata()
		{
			cout<<"\n i am base class";
			
		}
};
class demo1:private demo
{
	public:
		void getdata()
		{
			cout<<"\n i am child class";
			demo::getdata();
			
		}
		
}d;
int main()
{
	d.getdata();
	return 0;
	
}
