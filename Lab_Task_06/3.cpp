#include <iostream>
#include <iomanip>
using namespace std;
int main(){
	float id,unit,subc,total,pay;  string name; const float a=5.5,b=9.5,c=17.5,d=21.5,e=29;
	cout<<"Enter ID Number of the Customer\n";
	cin>>id;
	cout<<"Enter Customer  name\n";
	cin>>name;
	
	cout<<"Please Enter unit consumed by the Customer\n";
	cin>>unit;
	cout<<endl;
	cout<<setw(50)<<setfill('*')<<"*"<<endl;
	cout<<setfill(' ')<<fixed;
	cout<<"Customer ID NO::"<<id<<endl;
	cout<<"Customer Name ::"<<" "<<name<<endl;
	cout<<"Unit Consumed::"<<setprecision(2)<<unit<<endl;
	if(unit<=99){
	cout<<"The amount charged per unit::@"<<setprecision(1)<<a<<endl;
	total=unit*a;
	subc=0;
	pay=total+subc;
    }
	else if(unit>=100&&unit<200){
	cout<<"The amount charged per unit::@"<<setprecision(1)<<b<<endl;
	total=unit*b;
	subc=15/100*total;
	pay=total+subc;
    }
	else if(unit>=200&&unit<400){
	cout<<"The amount charged per unit::@"<<setprecision(1)<<c<<endl;
	total=unit*c;
	subc=15/100*total;
	pay=total+subc;
    }
	else if(unit>=400&&unit<600){
	cout<<"The amount charged per unit::@"<<setprecision(1)<<d<<endl;
	total=unit*d;
	subc=15/100*total;
	pay=total+subc;
    }
	else{
	cout<<"The amount charged per unit::@"<<setprecision(1)<<e<<endl;
	total=unit*e;
	subc=15/100*total;
	pay=total+subc;
    }
	cout<<"Surcharge Amount ::"<<subc<<endl;
	cout<<"Net Amount Paid By the Customer ::"<<setprecision(2)<<pay<<endl;
	cout<<setw(50)<<setfill('*')<<"*"<<endl;
	cout<<setfill(' ')<<fixed<<endl;
	
	return 0;
}
