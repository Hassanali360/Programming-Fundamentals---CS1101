#include<iostream>
#include<cmath>
#include<conio.h>
using namespace std;
int main()
{
	float a,b,c,d,e,f,g;
	int s,t,u,v,x,sum,avg;
	cout<<" NAME : HASSAN ALI \n ROLL NUMBER : 2022-SE-23"<<endl;
	cout<<"\n\nenter the Ist decimal number : "<<endl;
	cin>>a;
	cout<<"enter the 2nd decimal number : "<<endl;
	cin>>b;
	cout<<"enter the 3rd decimal number : "<<endl;
	cin>>c;
	cout<<"enter the 4th decimal number : "<<endl;
	cin>>d;
	cout<<"enter the 5th decimal number : "<<endl;
	cin>>e;
    s =round(a);
    t =round(b);
    u =round(c);
    v =round(d);
    x =round(e);
   f=a+b+c+d+e;
   cout<<"Sum of Decimal Numbers = "<<f<<endl;
   g=f/5;
   cout<<"Average of decimal numbers = "<<g<<endl;
   sum=s+t+u+v+x;
    cout<<"Sum of their integers:"<<sum<<endl;
    avg=sum/5;
    cout<<"Average of their integers:"<<avg<<endl;
    
    return(0);
	
}
