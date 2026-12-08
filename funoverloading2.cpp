#include<iostream>
using namespace std;
class result
{
	private:
		int rollno,phy,che,math,total;
		char name[30];
		float per;
		
		public:
		   void	accept()
			{
			    cout<<"\n enter name:";
                cin>>name; 
				cout<<"\n enter rollno:";
				cin>>rollno;
				cout<<"\n enter phy:";
				cin>>phy;
				cout<<"\n enter che:";
				cin>>che;
				cout<<"\n enter math:";
				cin>>math;
			}
			void calculate()
			{
			total=phy+che+math;
			per=total/3;
			}
			void show()
			{
				cout<<"\n name:"<<name;
				cout<<"\n rollno:"<<rollno;
				cout<<"\n phy:"<<phy;
				cout<<"\n che:"<<che;
				cout<<"\n math:"<<math;
				cout<<"\n total is;"<<total;
				cout<<"\n percentage is:"<<per;
					
			}
		};
		int main()
		{
			result r;
			r.accept();
			r.calculate();
			r.show();
			return 0;
		}
