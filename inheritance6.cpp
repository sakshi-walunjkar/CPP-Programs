#include<iostream>
using namespace std;
class demo
{
	public:
		int a;
		void getdata()
		{
			cout<<"\n i am base class";
			
		}
}d;
class demo1:public demo
{
	public:
		void new_getdata()
		{
			cout<<"\n i am child class";
			
			
		}
		
}d1;
int main()
{
	d.getdata();
	d1.new_getdata();
	d1.getdata();
	return 0;
	
}
