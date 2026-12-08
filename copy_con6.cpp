#include<iostream>
using namespace std;
class circle
{
	int r,c;
	public:
		circle(int x)
		{
			r=x;
			
		}
		circle(circle &d)
		{
			c=d.r*d.r*3.14;
			cout<<"\n area is:"<<c;
		}
	
};
int main()
{
	circle r1(5);
	circle r2(r1);
	circle r3=r1;
	return 0;
}
