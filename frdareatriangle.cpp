#include<iostream>
using namespace std;
class breadth;
class length
{
	private:
		int l;
	public:
		void getdata(int a)
		{
			l=a;
		}
    friend void mul(length,breadth);
}le;
class breadth
{
	private:
		int b;
	public:
		void getdata(int c)
		{
			b=c;
		}
    friend void mul(length,breadth);
}br;
void mul(length le,breadth br)
{
	float j;
	j=le.l*br.b*0.5;
	cout<<"\n area is:"<<j;
}
int main()
{
	le.getdata(10);
	br.getdata(40);
	mul(le,br);
	return 0;
}
