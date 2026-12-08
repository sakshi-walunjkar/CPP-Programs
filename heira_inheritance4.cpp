#include<iostream>
using namespace std;
class publication
{
	protected:
		char title[20];
		int price;
	public:
		void accept();
		void display();
}p;
void publication::accept()
{
	cout<<"\n enter the title and price:";
	cin>>title>>price;
}
void publication::display()
{
	cout<<" title is:"<<title<<"\n price is"<<price;
}
class book:public publication
{
	protected:
		char author[20];
	public:
		void getdata();
		void putdata();
	
}b;
void book::getdata()
{
	publication::accept();
	cout<<"\n enter the author:";
	cin>>author;
}
void book::putdata()
{
	publication::display();
	cout<<"\n author is:"<<author;
}
class audio:public publication
{
	protected:
		int time;
	public:
		void get();
		void put();
	
}a;
void audio::get()
{
	publication::accept();
	cout<<"\n enter the time:";
	cin>>time;
	
}
void audio::put()
{
	publication::display();
	cout<<"\n time is:"<<time;
}
int main()
{
	b.getdata();
	a.get();
	cout<<"\n all info is....";
	b.putdata();
	a.put();
}
