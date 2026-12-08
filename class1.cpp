#include<iostream>
using namespace std;
class mydemo
{
	private:
		int a;
	public:
		int b;
	protected:
};
int main()
{
	mydemo obj;
	obj.b=200;
	cout<<"b is:"<<obj.b;
	return 0;
}
