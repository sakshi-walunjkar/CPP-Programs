#include<iostream>
using namespace std;
class year
{
	private:
		int year;
	public:
		void getdata(int x)
		{
			year=x;
	    }
	    void putdata()
	    {
	    	if(year%4==0)
	    	{
	    		cout<<"\n year is leap:";
			}
			else
			{
				cout<<"\n year is not leap:";
			}
		}
}n;
int main()
{
	int a;
	cout<<"\n enter the value of year:";
	cin>>a;
	n.getdata(a);
	n.putdata();
	return 0;
}
