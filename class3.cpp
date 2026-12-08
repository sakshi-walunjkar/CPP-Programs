#include<iostream>
using namespace std;
class employ
{
	private:
		int id,salary;
		char name[30],post[20];
		public:
			void getinfo()
			{
				cout<<"\n enter id:";
				cin>>id;
				cout<<"\n enter salary:";
				cin>>salary;
				cout<<"\n enter name:";
				cin>>name;
				cout<<"\n enter post";
				cin>>post;
	        }
			void displayinfo()
			{
				cout<<"\n id:"<<id;
				cout<<"\n salary:"<<salary;
				cout<<"\n name:"<<name;
				cout<<"\n post:"<<post;
			
				
			}
			
};
int main()
{

employ s;
s.getinfo();
s.displayinfo();
return 0;
}
