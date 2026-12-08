#include<iostream>
#include<string.h>
using namespace std;

class lang
{
	private:
		char *name;
		int size;
		
	public:
	
		lang()
	{
	 size=1;
	 name= new char[size];
	}
	lang(char *a)
	{
		size=strlen(a);
		name=new char[size];
		strcpy(name,a);
		cout<<"\n lang name:"<<name;
		cout<<"\n size of:"<<name<<"is"<<strlen(name);
	}
};
int main()
{
	lang id;
	lang obj1("java");
	lang obj2("python");
	lang obj3("vb .net");
	return 0;
}
