#include<iostream>
using namespace std;
class base
{
	
	public:
		base()
		{
			cout<<"\n the constructor of base class:";
			
		}
		~base()
		{
			cout<<"\n the destructor of base class:";
		}
};

class derived:public base
{
	
	public:
		derived()
		{
			cout<<"\n the constructor of derived class:";
			
		}
		~derived()
		{
			cout<<"\n the destructor of derived class:";
		}
};
int main()
{
	derived d;
	return 0;
}
