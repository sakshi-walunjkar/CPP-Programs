#include<iostream>
using namespace std;
class square
{
	private:
		int s,a;
	public:
		void getdata(int a)
		{
			s=a;
				
		}
		void putdata()
		{
			a=s*s;
			cout<<"\n side is:"<<s;
			cout<<"\n area of square:"<<a;
	   }
    }s;
    
int main()
{
	int x;
	cout<<"\n enter the value of x:";
	cin>>x;
	
	s.getdata(x);
	s.putdata();
	return 0;
	
}
