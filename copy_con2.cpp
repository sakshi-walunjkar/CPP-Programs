#include<iostream>
using namespace std;
class copycon
{

    private:
	  int v1;
	public:
		copycon()       //default constructor
		{
			v1=400;
		}
		copycon(copycon &obj1)   // copy construstor
		{
			v1=obj1.v1;
		}
		void display()
		{
		
			cout<<"\n value of v1:"<<v1;
		}
};
int main()
{
	copycon c1;	
	copycon c2(c1);
	copycon c3=c1;
	copycon c4=c2;
	
	c1.display();
	c2.display();
	c3.display();
	c4.display();
	return 0;
}
