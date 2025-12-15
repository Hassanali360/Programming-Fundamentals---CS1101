#include<iostream>
using namespace std;
int main()
{
	int a,i=1,tint,evensum=0,oddsum=0;
	cout<<"Enter the number of Integer : ";
	cin>>a;
	cout<<"-------------------------------------------------------"<<endl;
	do(i=1;i>=a;i++)
{
	cout<<"Enter integer no."<<i<<":";
	cin>>tint;
	if(tint==0)
	break;
	if(tint%2==0)
    evensum=evensum+tint;
    else
    oddsum=oddsum+tint;
    
	}	
	cout<<"----------------------------------------------------------"<<endl;
	
	cout<<"sum of even number is"<<":"<<evensum<<endl;
		cout<<"sum of odd number is"<<":"<<oddsum<<endl;
		if(evensum==0)
	cout<<"Get ready for lab task"<<endl;
	else
	if(evensum>20)
	cout<<"Welcome To Department"<<endl;
	else 
	cout<<"None"<<endl;
	
switch(oddsum){
case '1':
cout<<"Welcome to department"<<endl;
break;
case '21':
	cout<<"get ready for quiz"<<endl;
	default:
		cout<<"Error"<<endl;
}
return 0;	
}
