#include<iostream>
using namespace std;
class book
{
	private:
		int price;
		char name[20],author[20],publish[7];
	public:
		 void getdata();
		 void putdata();
}b;

void book::getdata()
 {
 	cout<<"\n enter name:";
 	cin>>name;
 	cout<<"\n enter author:";
 	cin>>author;
 	cout<<"\n enter publish:";
 	cin>>publish;
 	cout<<"\n enter price:";
 	cin>>price;
 	
 }
void book::putdata()
 {
 	cout<<"\n name:"<<name;
 	cout<<"\n author:"<<author;
 	cout<<"\n publish:"<<publish;
 	cout<<"\n price:"<<price;
 	
 }
 int main()
 {
 b.getdata();
 b.putdata();
 return 0;
}
