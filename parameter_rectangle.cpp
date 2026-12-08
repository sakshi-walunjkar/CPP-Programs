#include<iostream>
using namespace std;
class rectangle
{
	private:
		int l,b,a;
	public:
		void getdata(int a,int c)
		{
			l=a;
			b=c;			
		}
		void putdata()
		{
			a=l*b;
			cout<<"\n length is:"<<l;
			cout<<"\n breadth is:"<<b;
			cout<<"\n area of rectangle:"<<a;
	   }
    }r;
    
int main()
{
	int x,y;
	cout<<"\n enter the value of x & y:";
	cin>>x>>y;
	
	r.getdata(x,y);
	r.putdata();
	return 0;
	
}
