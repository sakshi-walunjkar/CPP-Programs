#include<iostream>
using namespace std;
class student
{
	private:
		int roll,age;
		char name[20];
	public:
		void get()
		{
			cout<<"enter the name:";
			cin>>name;
			cout<<"enter the roll:";
			cin>>roll;
			cout<<"enter the age:";
			cin>>age;
		}
		void display()
		{
			cout<<"\n name is:"<<name;
			cout<<"\n roll is:"<<roll;
			cout<<"\n age is:"<<age;
			
		}
};
int main()
{
	student st;
	st.get();
	st.display();
	return 0;
}
