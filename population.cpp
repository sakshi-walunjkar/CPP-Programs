#include<iostream>
#include<map>
#include<string>
using namespace std;
int main()
{
	typedef map<string,int> maptype;
	maptype populationmap;
	populationmap.insert(pair<string,int>("maharashtra",7686576787));
	populationmap.insert(pair<string,int>("rajasthan",5767897));
	populationmap.insert(pair<string,int>("gujrat",57655787));
	populationmap.insert(pair<string,int>("panjab",57678787));

	maptype::iterator iter;
	cout<<"\n========== population of state in india==========";
	cout<<"\n size of populationmap"<<populationmap.size();
	string state_name;
	cout<<"\n enter the state name:";
	cin>>state_name;
	iter=populationmap.find(state_name);
	if(iter!=populationmap.end())
	cout<<state_name<<"'s population is"<<iter->second;
	else
	cout<<"\n key is not populationmaap";
	populationmap.clear();
	return 0;
	
}
