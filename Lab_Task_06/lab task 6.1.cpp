#include<iostream>
using namespace std;
int main()
{
	int total_marks;
	int a,b,c=100;
	int obtained_marks;
	string name;
	int rollnumber;
	cout<<"Enter Name of Student:"<<endl;
	cin>>name;
	cout<<"Enter Total Marks:"<<endl;
	cin>>total_marks;
	cout<<"Enter Obtained Marks:"<<endl;
	cin>>obtained_marks;
	cout<<"Enter Roll Nmber"<<endl;
	cin>>b;
	a=obtained_marks/total_marks*c;
	cout<<"Percantage is:"<<a<<endl;
	if(a>=90)
{
cout<<"Student Got A+ Grade"<<endl;}
else if(a>=80)
{cout<<"Student Got A Grade"<<endl;}
else if(a>=70)
{cout<<"Student Got B Grade"<<endl;}
else if(a>=60)
{cout<<"Student Got C Grade"<<endl;}
else if(a>=50)
{cout<<"Student Got D Grade"<<endl;}
else if(a<50)
cout<<"Fail"<<endl;



cout<<"*************************************************"<<endl;
cout<<"     Student Name........."<<name<<endl;
cout<<"     Roll Number.........."<<b<<endl;
cout<<"     Total Marks........."<<total_marks<<endl;
cout<<"     Obtained Marks......."<<obtained_marks<<endl;
cout<<"     Percantage......."<<a<<endl;
cout<<"      \n DEPARTMENT OF SOFTWARE ENGINEERING\n"<<endl;
cout<<"*************************************************"<<endl;
return 0;
}
