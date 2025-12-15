#include<iostream>
#include<iomanip>
using namespace std;
int main()
{

	int a,b,c;
	cout<<" Enter Two Numbers  :  ";
	cin>>a>>b;
	cout<<"\nNumbers Before Swap Are : "<<a<<"    "<<b<<endl;
	c=a;
	a=b;
	b=c;
	
	cout<<"\n Numbers After Swap Are : "<<a<<"    "<<b<<endl;
	
	return 0;
}
