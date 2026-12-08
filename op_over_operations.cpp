#include<iostream>
using namespace std;
class binary
{
	private:
		int a;
	public:
		binary()
		{
			
		}
		binary(int x);
		void show();
		binary operator+(binary);
		binary operator-(binary);
		binary operator*(binary);
		binary operator/(binary);
};
binary::binary(int x)
{
	a=x;
}
void binary::show()
{
	cout<<a<<"\t";
}
binary binary::operator+(binary s)
{
	s.a=a+s.a;
	return s;
}
binary binary::operator-(binary s)
{
	s.a=a-s.a;
	return s;
}
binary binary::operator*(binary s)
{
	s.a=a*s.a;
	return s;
}
binary binary::operator/(binary s)
{
	s.a=a/s.a;
	return s;
}
int main()
{
	binary p1(100),p2(20),p3,p4,p5,p6;
    cout<<"\n the 1st value:";
    p1.show();
    
    cout<<"\n the 2d value:";
    p2.show();
    
    cout<<"\n operation are as follow:";
    cout<<"\n addition is:";
    p3=p1+p2;
    p3.show();
    
    cout<<"\n substration is:";
    p4=p1-p2;
    p4.show();
    
    cout<<"\n multiplication is:";
    p5=p1*p2;
    p5.show();
    
    cout<<"\n division is:";
    p6=p1/p2;
    p6.show();
return 0;
}
