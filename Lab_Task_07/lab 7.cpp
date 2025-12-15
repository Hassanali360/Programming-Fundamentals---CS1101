#include<iostream>
using namespace std;
int main()
{
	int a,b,c,d,e,f,g,h,i,j;
	string province;
	cout<<"Enter salary of Person"<<endl;
	cin>>a;
    cout<<"Enter Province of Person"<<endl;
    cin>>province;
	if(province== "Punjab"||province== "sindh")
    {	
	cout<<"-------------------------------------------------"<<endl;
	cout<<"Your Total salary is:"<<a<<endl;
	b=a*0.105;  //income tax    	
	cout<<"Your Income Tax is :"<<b<<endl;
	c=a*0.053;
	cout<<"Your Property Tax is: "<<c<<endl;
	f=c+b/12;
	cout<<"Your Monthly Tax is:"<<f<<endl; // property+income
	g=c+b;
	cout<<"Your Total Tax of year 2022-23 is:"<<g<<endl;
	cout<<"-------------------------------------------------"<<endl;
    }
    
	if(province== "Baluchistan"||province== "kpk")
    {
    cout<<"-------------------------------------------------"<<endl;	
	cout<<"Your Total salary is:"<<a<<endl;
	d=a*0.0805;  //income tax 
	  cout<<"Your Total Income Tax is:"<<d<<endl;
	e=a*0.0205;  // property tax
	cout<<"Your Property Tax is: "<<e<<endl;
	h=e+d/12;
	cout<<"Your MOnthly Tax is : "<<h<<endl;
    i=e+d;
    cout<<"total tax of year 2022-23 is : "<<i<<endl;
    cout<<"------------------------------------------------"<<endl;
	}
	return 0;
 } 
