#include<iostream>
using namespace std;
class product
{
	private:
		int id,price;
		char name[20],company[20];
	public:
		 void get();
		 void put();
}prd;

void product::get()
 {
 	cout<<"\n enter id:";
 	cin>>id;
 	cout<<"\n enter price:";
 	cin>>price;
 	cout<<"\n enter name:";
 	cin>>name;
 	cout<<"\n enter company:";
 	cin>>company;
 	
 }
void product::put()
 {
 	cout<<"\n id:"<<id;
 	cout<<"\n price:"<<price;
 	cout<<"\n name:"<<name;
 	cout<<"\n company:"<<company;
 	
 }
 int main()
 {
 prd.get();
 prd.put();
 return 0;
}
