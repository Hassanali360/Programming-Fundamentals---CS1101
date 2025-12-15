#include<iostream>
using namespace std;
int main()
{
	int a,b,c,d,e,f,g,h;
	int q=365, w=20, p=12, r=10 ;
	cout<<"Name:  HASSAN ALI \n Roll Number= 2022-SE-23"<<endl;
	
	cout<<"\n\nEnter Number of Years  :   "<<endl;
	cin>>a;
	b=q*a;
	cout<<"Total Number of Days in Entered Years Are   : "<<b<<endl;
	c=q*r;
	cout<<"Total Number of Days in 10 Years : "<< c <<endl;
	d=q*p;
	cout<<" Total Number of Days in 12 Years Are  : "<<d<<endl;
	e=w*q;
	cout<<"Total Number of days in 20 Years  Are  :  "<<e<<endl;
	f=w+p+r+a;
	cout<<"Total Number of Years  =  "<<f<<endl;
	return(0);
	
}
