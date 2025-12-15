#include<iostream>
using namespace std;
int main()
{
	int a,b,c,d;
	cout<<"Enter ist number:";
	cin>>a;
	cout<<"Enter 2nd Number:";
	cin>>b;
	if(a>b)
	{
	c=a-b;
	cout<<a-b<<endl;}
	else
	if(b>a)
	{
	d=b-a;
	cout<<b-a<<endl;}
	return 0;
}
