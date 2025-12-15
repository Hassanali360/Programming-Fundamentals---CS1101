
#include<iostream>
using namespace std;
int main(){
const int Number_employe=6;
int hourse[Number_employe];
int i;int a=0;
string name[15];
for(i=0;i<Number_employe;i++){
cout<<"Please Enter the name of employe"<<i+1<<":"<<endl;
cin>>name[i];
cout<<"Please Enter the hours worked by employe"<<i+1<<":"<<endl;
cin>>hourse[i];
}
cout<<"------------------------------------------------------------------------------- \n";
cout<<"The number of hours enterd by you is stored in Array are:\n";
for(i=0;i<Number_employe;i++){
cout<<"The Hours worked By Employe "<<i+1<<" "<<name[i]<<"  : "<<hourse[i]<<endl;
}
cout<<"------------------------------------------------------------------------------- \n";
	return 0;
}
