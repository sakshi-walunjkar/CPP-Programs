#include<iostream>
using namespace std;
class student
{
	protected:
		int roll_no;
        
	public:
		void getno(int a);
		void putno();
		
};
void student::getno(int a)
{
    roll_no=a;
    cout<<"\n roll no is:";
    cin>>roll_no;
}
void student::putno()
{
	cout<<"\n roll number:"<<roll_no;
	
}
class test:public student
{
	protected:
		char sub1,sub2;
	public:
		void getdata(int x,int y);
		void putdata();
		
};
void test::getdata(int x,int y)
{
	sub1=x;
	sub2=y;
}
void test::putdata()
{
	cout<<"\n sub1 mark:"<<sub1;
	cout<<"\n sub2 mark:"<<sub2;
}

class result:public test
{
	private:
		 int total;
	public:
		void show();
		void display();
				
};
void result::show()
{
	total=sub1+sub2;
	cout<<"\n total is:"<<total;
}
void result::display()
{
	cout<<"\n student:";
	putno();
	cout<<"\n test:";
	putdata();
	cout<<"\n result:";
	show();
	
}

int main()
{
	result r;
	int a;
	cout<<"\n roll no:";
	cin>>a;
	r.getno(a);
	
	int x,y;
	cout<<"\n sub 1:";
	cout<<"\n sub 2:";
	cin>>x>>y;
	r.getdata(x,y);
	
	r.show();
	r.display();
	return 0;
}
