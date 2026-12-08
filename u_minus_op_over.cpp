#include<iostream>
using namespace std;
class u_minus
{
	private:
		float a;
		int b;
	public:
		void accept(float x,int y);
		void show();
		void operator --();
};
void u_minus::accept(float x,int y)
{
	a=x;
	b=y;
}
void u_minus::show()
{
	cout<<"\n a before op overloading:"<<a;
	cout<<"\n a after op overloading:"<<b;
}
void u_minus::operator --()
{
	a=-a;
	b=-b;
	cout<<"\n a after op overloading:"<<a;
	cout<<"\n a after op overloading:"<<b;
}
int main()
{
	u_minus s;
    s.accept(10,20);
	
	s.show();
	--s;
	return 0;
}

