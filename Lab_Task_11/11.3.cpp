#include<iostream>
using namespace std;
int fictorial(int num)
{
 if(num==1 || num==0)
 return 1;
 else
return num*fictorial(num-1);
}

int main()
{
	int num;
	cout<<"Enter a number whose fictorial you want to find"<<endl;
	cin>>num;
	if(num<0)
	cout<<"Factorial of negative number do not exist"<<endl;
	else
	cout<<"Factorial is : "<<fictorial(num)<<endl;
}

	
	


