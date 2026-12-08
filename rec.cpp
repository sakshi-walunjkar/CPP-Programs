#include<iostream>
using namespace std;
class rectangle
{
	private:
		int l,b,a;
	public:
		void getdata(int d,int c)
		{
			l=d;
			b=c;			
		}
		int arearec()
		{
			a=l*b;
			return(a);
			
	    }
}r;
    
int main()
{
	int ans,x,y;
	cout<<"\n enter the value of x & y:";
	cin>>x>>y;
	
	r.getdata(x,y);
	ans=r.arearec();
	cout<<"\n area of rectangle is:"<<r.arearec();
	return 0;
}


