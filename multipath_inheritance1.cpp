#include<iostream>
using namespace std;
class grandf
{
	protected:
		int a,b;
};

class parent1:public grandf
{
	public:
}p1;

class parent2:public grandf
{
		public:
			void getparent1()
		{
			cout<<"\n enter the value of a:";
			cin>>a;
		}
		void showparent1()
		{
			cout<<"\n value of a is:"<<a;
		}
		void getparent2()
		{
			cout<<"\n enter the value of b:";
			cin>>b;
		}
		void showparent2()
		{
			cout<<"\n value of b is:"<<b;
		}
}p2;
class child:public parent1,public parent2
 {
 	private:
 		int ans;
 	public:
 		void showchild()
 		{
 			ans=parent2::a+parent2::b;
 			cout<<"\n addition is:"<<ans;
		}
 }c;

int main()
{
	c.getparent1();
	c.getparent2();
	c.showparent1();
	c.showparent2();
	c.showchild();
	return 0;
}
