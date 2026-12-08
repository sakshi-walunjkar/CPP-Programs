#include<iostream>
#include<fstream>
class file
{
	private:
		char name[20];
		int emp_id,salary;
	public:
		{
			void accept()
			{
				cout<<"\n enter the name=";
				cin>>name;
				cout<<"\n enter the emp_id=";
				cin>>emp_id;
				cout<<"\n enter the salary=";
				cin>>salary;	
			}
			void display()
			{
				cout<<"\n enter the name="<<name;
				cout<<"\n enter the emp id="<<emp_id;
				cout<<"\n enter the salary="<<salary;
			}
		}
};
int main()
{
	file o[2];
	fstream f;
	int n,i;
	f.open("input.txt" ios::out)
	cout<<"\n enter the emp information want to store: ";
	cin>>n;
	cout<<"\n enter the inf of imp:";
	if(i=0;i<n;i++)
	{
		cout<<"\n enter the inf of"<<i+1<<"emp::";
		f.accept();
		f.write((char*)&obj[i],sizeof(obj[i]));
	}
	f.close();
	f.open("input" ios::in)
	cout<<"\n enter the inf of imp:";
	if(i=0;i<n;i++)
	{
		f.read((char*)&obj[i],sizeof(obj[i]));
		f.display();	
	}
	f.close();
	return 0;
}
