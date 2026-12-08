#include<iostream>
using namespace std;
class demo
{
	private:
		int a;
	public:
		void getdata()
		{
			a=100;
			cout<<"\n a="<<a;
		}
};
class demo1:private demo
{
	public:
		demo1()
		{
			getdata();
			
		}
};
int main()
{
demo1 d;
return 0;
}
