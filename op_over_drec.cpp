#include<iostream>
using namespace std;
class u_dre
{
	int a;
public:
	void accept(int x);
	void show();
	void operator --();
};
void u_dre::accept(int x)
{
	a=x;
}
void u_dre::show()
{
	cout<<a<<"\t";

}
void u_dre::operator --()
{
	a=--a;
}
int main()
{
	u_dre d;
	int s;
	cout<<"\n enter the integer value:";
	cin>>s;
	d.accept(s);
	cout<<"\n u entered value:";
	d.show();
	--d;
	cout<<"\n after drecreament:";
	d.show();
	return 0;
	
}
