#include<iostream>
using namespace std;
class swapv
{
	private:
		int a,b,t;
	public:
		swapv(int x,int y)
		{
			a=x;
			b=y;
		}
		void operator +()
		{
			cout<<"\n before swapping:"<<a<<"b is"<<b;
			t=a;
			a=b;
			b=t;
			cout<<"\n after swapping:"<<a<<"a is"<<b;
		}
};
int main()
{
	swapv s(20,45);
	+s;
	return 0;
}
