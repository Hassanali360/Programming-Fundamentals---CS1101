
#include<iostream>
using namespace std;
int main(){
	const int Array_size=10;
	int A1[Array_size];
	int a=0;
	for(int i=0;i<Array_size;i++)
	{
	cout<<"Please Enter The integer "<<1+i<<endl;
	cin>>A1[i];
}
for(int i=0;i<Array_size;i++){
	if(A1[i]>=10)
	{
		a++;
	}
}
cout<<"There are  "<<a<<"  integers greater than or equal to 10."<<endl;
cout<<"The integers That Equal Greater 10 is:"<<a<<endl;

return 0;
}
