#include<iostream>
using namespace std;
class add
{
	private:
		int a;
	public:
		add(int x)
		{
			a=x;
			cout<<"\n no. before operator overloading:"<<a;
		}
		void operator +()
		{
			cout<<"\n no. after operator overloading:"<<a*a;
			
		}
};
int main()
{
	add a(5);
	+a;
	return 0;
}
