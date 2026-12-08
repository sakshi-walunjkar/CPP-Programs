#include<iostream>
using namespace std;
class def_con
{

	public:
		def_con(int val=200);
		
};
def_con::def_con(int val)
{
	cout<<"\n the num enter :"<<val;
}
int main()
{
	int val;
	def_con d(val);
	def_con d1;
	def_con (300);
	return 0;
}



