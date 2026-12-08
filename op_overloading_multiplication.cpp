#include<iostream>
using namespace std;
class op
{
	private:
		int a,b;
	public:
	 op(int x,int y)
	 {
	 	a=x;
	 	b=y;
	 }
	 void operator +()
	 {
	 	int c=a+b;
	 	cout<<c;
	 }
};
class mul
{
	private:
		int a,b,c;
	public:
		mul(int x,int y)
		{
		a=x;
		b=y;
	    }
	    void operator *()
	    {
	    	int c=a*b;
	    	cout<<c;
		}
};
int main()
{
	cout<<"\n op is:";
	op o(50,20);
	+o;
	cout<<"\n mul is:";
	mul m(50,20);
	*m;
	return 0;
}
