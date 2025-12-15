#include <iostream>
using namespace std;

int Add(int arr[], int n) {
    int sum = 0;
    for(int i=0; i<n; i++) {
        sum += arr[i];
    }
    return sum;
}

int main()
{
    int n, arr[100];
    cout << "Enter the number of elements: ";
    cin >> n;
    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int sum = Add(arr, n);
    cout << "Sum of natural numbers is " << sum << endl;

    return 0;
}

