#include<iostream>
using namespace std;
class box
{
	protected:
		int l,w,h;
	public:
		void accept()
		{
			cout<<"\n enter the length:";
			cin>>l;
			cout<<"\n enter the width:";
			cin>>w;
			cout<<"\n enter the height:";
			cin>>h;
		}
		void display()
		{
			cout<<"\n length is:"<<l;
			cout<<"\n width is:"<<w;
			cout<<"\n height is:"<<h;
			
		}
};
class cupboard:public box
{
	protected:
		int no_of_sheleve;
	public:
		void getdata()
		{
			cout<<"\n enter the no of sheleve:";
			cin>>no_of_sheleve;
			
		}
		void putdata()
		{
		cout<<"\n no of sheleve is:"<<no_of_sheleve;
	    }
}c;
int main()
{
   c.accept();
   c.display();
   c.getdata();
   c.putdata();
   return 0;	
}
