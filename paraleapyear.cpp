#include<iostream>
using namespace std;
class leap
{
	
	public:
		leap(int yr);
		
};
leap::leap(int yr)
{
	if(yr%4==0)
	cout<<"\n leap year:";
	else
	cout<<"\n not leap year:";
}

int main()
{
	int y;
	cout<<"\n enter year:";
	cin>>y;
	leap l(y);

	return 0;
}
