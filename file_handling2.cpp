#include<iostream>
#include<fstream>
using namespace std;

int main()
{
	ofstream snw;
	snw.open("list.txt");
	snw<<"\ pen:";
	snw<<"\n pensile:";
	snw<<"\n book:";
	snw.close();
	
	snw.open("price.txt");
	snw<<"\n 15";
	snw<<"\n 5";
	snw<<"\n 25";
	snw.close();
	
	int n=80;
	char line[50];
	
	ifstream ps;
	ps.open("list.txt");
	cout<<"\n general store.<>";
	cout<<"\n list is..:\n";
	
	while(ps)
	{
		ps.getline(line,n);
		cout<<line<<"\n";
	}
	ps.close();
	ps.open("price.txt");
	cout<<"\n respective price are:";
	while(ps)
	{
		ps.getline(line,n);
		cout<<line<<"\n";
	}
	ps.close();
	
	return 0;
	
	
}
