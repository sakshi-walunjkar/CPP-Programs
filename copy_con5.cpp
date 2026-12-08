#include<iostream>
using namespace std;
class triangle
{
	int l,b,c;
	public:
		triangle(int x,int y)
		{
			l=x;
			b=y;
		}
		triangle(triangle &r)
		{
			c=0.5*r.l*r.b;
			cout<<"\n area is:"<<c;
		}
	
};
int main()
{
	triangle r1(5,7);
	triangle r2(r1);
	triangle r3=r1;
	return 0;
}
