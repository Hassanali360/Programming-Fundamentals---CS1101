#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
       
    	float a,b,c,d,e,h,f,g;
    	string name;
    	cout<<"Enter Name ";
	cin>>name;
	cout<<" Enter The Gross Amount : ";
	cin>>a;  
	b=a*18/100;
	c=a*3.5/100;
    d=a*5.75/100;
    e=a*2.075/100;
    f=a*5/100;
    g=75;
    h=a-b-c-d-e-f-g;
    cout<<"\n************************************************************************"<<endl;
	cout<<"\n                             SALARY SLIP                           \n"<<endl;  
	cout<<"************************************************************************"<<endl; 
   cout<<setw(15)<<left<<"***"<< name <<setw(30)<<setw(51)<<right<<"***"<<endl;
   cout<<fixed<<setprecision(2)<<endl;
   cout<<setw(15)<<left<<"***"<<setw(0)<<"Gross Amount:........$"<<a<<setw(28)<<right<<"***"<<endl;
      cout<<fixed<<setprecision(2)<<endl;
   cout<<setw(15)<<left<<"***"<<setw(0)<<"Fedral Tax:........$"<<b<<setw(31)<<right<<"***"<<endl;
      cout<<fixed<<setprecision(2)<<endl;
   cout<<setw(15)<<left<<"***"<<setw(0)<<"State Tax:........$"<<c<<setw(32)<<right<<"***"<<endl;
      cout<<fixed<<setprecision(2)<<endl;
   cout<<setw(15)<<left<<"***"<<setw(0)<<"Social Security Tax:.......$"<<d<<setw(23)<<right<<"***"<<endl;
      cout<<fixed<<setprecision(2)<<endl;
   cout<<setw(15)<<left<<"***"<<setw(0)<<"Medicare Tax:.....$"<<e<<setw(33)<<right<<"***"<<endl;
      cout<<fixed<<setprecision(2)<<endl;
   cout<<setw(15)<<left<<"***"<<setw(0)<<"Pension Plane:....$"<<f<<setw(32)<<right<<"***"<<endl;
    cout<<fixed<<setprecision(2)<<endl;
      cout<<setw(15)<<left<<"***"<<setw(0)<<"Health Insurance:......"<<g<<setw(29)<<right<<"***"<<endl;
       cout<<fixed<<setprecision(2)<<endl;
       cout<<setw(15)<<left<<"***"<<setw(0)<<"Net Pay:............"<<h<<setw(30)<<right<<"***"<<endl;
       cout<<"\n************************************************************************"<<endl;
       
       return 0;
   }
