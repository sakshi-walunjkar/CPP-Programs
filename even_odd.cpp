#include<iostream>
using namespace std;
class number
{
	private:
		int num;
	public:
		void getdata(int x)
		{
			num=x;
	    }
	    void putdata()
	    {
	    	if(num%2==0)
	    	{
	    		cout<<"\n num is even:"<<num;
			}
			else
			{
				cout<<"\n num is odd:"<<num;
			}
		}
}n;
int main()
{
	int a;
	cout<<"\n enter the value of a:";
	cin>>a;
	n.getdata(a);
	n.putdata();
	return 0;
}
