#include<iostream>
using namespace std;
class u_inc
{
	int a;
public:
	void accept(int x);
	void show();
	void operator ++();
};
void u_inc::accept(int x)
{
	a=x;
}
void u_inc::show()
{
	cout<<a<<"\t";

}
void u_inc::operator ++()
{
	a=++a;
}
int main()
{
	u_inc i;
	int s;
	cout<<"\n enter the integer value:";
	cin>>s;
	i.accept(s);
	cout<<"\n u entered value:";
	i.show();
	++i;
	cout<<"\n after increament:";
	i.show();
	return 0;
	
}
