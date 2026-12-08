#include<iostream>
using namespace std;
class bre;

class len
{
	private:
	    int a;
	public:
	    void input(int i);
	    {
	    a=i;
        }
	friend void mul(len,bre);    			
};
class bre
{
	private:
	    int b;
	public:
	    void input(int j);
	    {
	    b=j;
        }
	friend void mul(len,bre);    			
};
void mul(len l,bre c)
{
	int d
	d=0.5*l.i*c.j;
	cout<<"\n area is:"<<f;
}
int main()
{
	len l;
	bre c;
	l.input(10);
	c.input(5);
	mul(l,c);
	return 0;
}
