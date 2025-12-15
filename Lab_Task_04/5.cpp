#include<iostream>
using namespace std;
int main()
{
	int a,b,c,t1,t2,t3,t4;
	cout<<"Name:  HASSAN ALI \n Roll Number= 2022-SE-23"<<endl;
	cout<<"\n\nEnter time in Seconds : "<<endl;
	cin>>a;
	cout<<"Enter time in munites : "<<endl;
	cin>>b;
	cout<<"Enter time in hours : "<<  endl;
	cin>>c;
	t1=a*1;
	t2=b*60;
	t3=c*3600;
	t4=t1+t2+t3;
	cout<<"Total Time Entered By User in Seconds is : "<<t4<<endl;
	return(0);
}
