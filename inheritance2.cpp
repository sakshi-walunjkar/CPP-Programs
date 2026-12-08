#include<iostream>
using namespace std;
class parent
{
	public:
	int a;
	void my()
	{
		a=100;
	}
}p;
class child:public parent      //derived class
{
	
		private:
		int b;
		public:
		void get()
		{
			my();
			b=120;
			cout<<"\n a="<<a;
			cout<<"\n b="<<b;
		}
}c;
int main()
{
	c.get();
	return 0;
	
}
