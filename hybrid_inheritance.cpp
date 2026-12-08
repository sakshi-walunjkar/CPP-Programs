#include<iostream>
using namespace std;
class student
{
	public:
		int seatno;
		char name[20];
	public:
		void getinfo()
		{
			cout<<"\n enter the name and seatno:";
			cin>>name>>seatno;
		}
		void show()
		{
			cout<<"\n name :"<<name<<"\n seat no:"<<seatno;
			
		}
}s;

class exam:public student
{
	public:
		int cs,math,eng,phy;
	public:
		void getmark()
		{
			seatno=111;
			cout<<"\n enter the mark of cs:";
			cin>>cs;
			cout<<"\n enter the mark of math:";
			cin>>math;
			cout<<"\n enter the mark of eng:";
			cin>>eng;
			cout<<"\n enter the mark of phy:";
			cin>>phy;
		}
		void showmark()
		{
			cout<<"\n computer science:"<<cs;
			cout<<"\n math:"<<math;
			cout<<"\n english:"<<eng;
			cout<<"\n physice:"<<phy;
		}
};

class evs
{
	public:
		char grade;
	public:
		void getgrade()
		{
			s.seatno=111;
			cout<<"\n enter the grade :";
			cin>>grade;
		}
		void showgrade()
		{
			cout<<"\n grade:"<<grade;
		}
};
class result:public evs,public exam
{
	private:
		int total;
		float per;
		char score;
	public:
		void display()
		{
			total=cs+math+eng+phy;
			per=total/10;
			show();
			showmark();
			showgrade();
	if((cs>50)&&(math>50)&&(eng>50)&&(phy>50)||(grade=='A')||(grade=='B')||(grade=='c'))
	{
		score='p';
	}
	cout<<"\n total:"<<total;
	cout<<"\n percentage:"<<per;
	if(score=='p') 
	cout<<"\n result is:pass";
	else
	cout<<"\n result is:fail";
	}
	
}r;
int main()
{
	r.getinfo();
	r.getmark();
	r.getgrade();
	r.display();
	return 0;
}
