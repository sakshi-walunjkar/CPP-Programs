#include<iostream>
#include<fstream>
using namespace std;
// write file read file from same file...

int main()
{
	ofstream ob_out("snw1.txt");
	char sub[10];
	int mark;
	
	cout<<"\n enter the subject:";
	cin>>sub;
	cout<<"\n enter the mark:";
	cin>>mark;
	
	ob_out<<sub<<"\n";
	ob_out<<mark<<"\n";
	ob_out.close();
	
	ifstream ob_in("snw1.txt");
	
	ob_in>>sub;
	ob_in>>mark;
	
	cout<<"\n info of file:";
	cout<<"\n subject is:"<<sub;
	cout<<"\n mark of sub:"<<mark;
	ob_in.close();
	
	return 0;
}
