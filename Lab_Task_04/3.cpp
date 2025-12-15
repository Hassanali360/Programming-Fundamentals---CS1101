#include<iostream>
using namespace std;
int main()
{
	cout<<"Name:  HASSAN ALI \n Roll Number= 2022-SE-23"<<endl;
	int seconds, hours, munites;
	cout<<"\n\nEnter time in seconds : "<<endl;
	cin>>seconds;
	munites= seconds/60;
	hours=munites/60;
	cout<< seconds <<"second = " << int(hours)<< "  hours  " << int(munites%60)<<"   munites"<<int(seconds%60)
	<<"seconds.";
	
	
	
	
	
	
	
	
	
	}
