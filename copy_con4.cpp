#include<iostream>
using namespace std;
class rectangle
{
	int l,b,c;
	public:
		rectangle(int x,int y)
		{
			l=x;
			b=y;
		}
		rectangle(rectangle &r)
		{
			c=r.l*r.b;
			cout<<"\n area is:"<<c;
		}
	
};
int main()
{
	rectangle r1(5,7);
	rectangle r2(r1);
	rectangle r3=r1;
	return 0;
}
