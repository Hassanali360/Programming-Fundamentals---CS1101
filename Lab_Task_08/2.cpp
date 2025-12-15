#include<iostream>
using namespace std;
int main()
{
	int a,b,i=1;
	
	cout<<"Enter Any Number Whoes Multiplication table You Want : ";
	cin>>a;
	while(i<=10)
	{
	cout<<a<<"*"<<i<<"="<<a*i<<endl;
	i++;
}
	return 0;
}
