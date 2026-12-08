#include<iostream>
using namespace std;
class student
{
	protected:
		int roll;
		char name[20];
	public:
		void getdata()
		{
			cout<<"\n enter your roll no and name:";
			cin>>roll>>name;
		
		}
		void putdata()
		{
			cout<<"\n roll no is:"<<roll<<"and name is:"<<name;
		}

}s;
class engg:public student
{
	private:
		
		  char sub[20];
		
	public:
			void accept()
			{
				cout<<"\n enter your subject:";
				cin>>sub;
			}
			void display()
			{
				cout<<"\n subject is:"<<sub;
			}
	
}e;
class diploma:public student
{
	private:
		char result[20];
		
	public:
		void get()
		{
			cout<<"\n enter the your result:";
			cin>>result;
			
		}
		void put()
		{
			cout<<"\n result is:"<<result;
		}
}d;
int main()
{
	e.getdata();
	e.accept();
	d.getdata();
	d.get();
	cout<<"\n all info is:";
	e.putdata();
	e.display();
	d.putdata();
	d.put();
	return 0;
	
}
