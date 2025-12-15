#include <iostream>
using namespace std;

int Sum(int a, int b) {
  return a + b;
}

float Sum(float a, float b) {
  return a + b;
}

int Sum(int a, int b, int c) {
  return a + b + c;
}

float Average(int a, float b, float c) {
  return (a + b + c) / 3.0;
}

int main() {
  int num1,num2,num3,num4,num5;
  cout<<"Enter numbers : "<<endl;
  cin>>num1>>num2>>num3>>num4>>num4;

  cout << "Sum of " << num1 << " and " << num2 << " = " << Sum(num1, num2) << endl;
  cout << "Sum of " << num4 << " and " << num5 << " = " << Sum(num4, num5) << endl;
  cout << "Sum of " << num1 << ", " << num2 << " and " << num3 << " = " << Sum(num1, num2, num3) << endl;
  cout << "Average of " << num1 << ", " << num4 << " and " << num5 << " = " << Average(num1, num4, num5) << endl;

  return 0;
}


