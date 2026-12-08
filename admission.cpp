#include<iostream>
using namespace std;
class admission
{
	private:
	    int phy,che,math, cast,cet;
	    char name[20];
	public:
		void getinfo();
		void check();
		
		void admit()
		{
			cout<<"\n clg of coe:";
			cout<<"\n take admission in 2 days.";
			
		}
		void reject()
		{
			cout<<"\n time off.";
		}
	  
}a;
void admission::getinfo()
{
	cout<<"\n enter name:";
	cin>>name;
	cout<<"\n enter the phy,che,math,cet marks:";
	cin>>phy>>che>>math>>cet;
	cout<<"\n enter cast:";
	cout<<"\n 1.open \n 2.obc \n 3.ntc \n 3.sc \n 4.nt";
	cin>>cast;
}
void admission::check()
{
	if(phy>=70&&che>=70&&math>=70)
	{
		switch(cast)
		{
			
			case 1:if(cet>=180)
			            admit();
			        else
			            reject();
			        break;
			case 2:if(cet>=170)
			            admit();
			        else
			            reject();
			        break;
			case 3:if(cet>=160)
			            admit();
			        else
			             reject();
			        break;
			case 4:if(cet>=150)
			            admit();
			        else
			            reject();
			        break;
			case 5:if(cet>=140)
			            admit();
			        else
			            reject();
			        break;
			default:
				cout<<"\n cast is not valid:";
		}
		
	}
	else
	     reject();
}
int main()
{
	a.getinfo();
	a.check();
	return 0;
}
