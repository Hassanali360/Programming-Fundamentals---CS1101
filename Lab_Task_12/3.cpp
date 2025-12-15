//Q.#3 Write a C++ program to swap the first and last element of an integer 1-d array

#include<iostream>
using namespace std;
int main(){
	const int size=5;
	int A[size]={12,45,7,8,10};
    for (int j=0;j<size;j++){
 	cout << "Array with first and last element  Before swapped: "<<A[j]<<endl;   	
	}
	cout<<endl;
	int swap;
	swap=A[0];
	A[0]=A[size-1];
	A[size-1]=swap;
for(int i=0;i<size;i++){			
	cout << "Array with first and last element swapped: "<<A[i]<<endl;
}
return 0;
}
