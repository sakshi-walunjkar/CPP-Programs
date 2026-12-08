#include<iostream>
using namespace std;
class inc
{
	private:
		int a;
	public:
		 
		
		inc(int x)
		{
		
		a=x;
		cout<<"\n value before overloading:"<<a;
	    }
	void operator ++()
		{
			a=a+5;
			cout<<"\n value after overloading:"<<a;
		}
			
};
int main()
{
	inc i(40);
	++i;
	return 0;
	
}
