
#include <iostream>

using namespace std;

int main() {
    int Num, start, end, sum = 0, count = 0;
    float avg;

    cout << "Enter The Number of data: ";
    cin >> Num;

    cout << "Enter the range (start and end): \n";
    cin >> start >> end;

    while (start < 0 || end > 100) {
        cout << "Invalid range! Please enter the range between 0 and 100." << endl;
        cout << "Enter the range (start and end): ";
        cin >> start >> end;
    }

    cout << "Enter the numbers between " << start << " to " << end << ": " << endl;

    for (int i = 0; i < Num; i++) {
        int num;
        cin >> num;
        if (num >= start && num <= end) {
            sum += num;
            count++;
        }
        else {
            cout << "Number out of range. Please enter a number between " << start << " to " << end << "." << endl;
            i--;
        }
    }

    avg = (float) sum /count;

    cout << "Average of " << count << " numbers between " << start << " to " << end << " is " << avg << endl;

    return 0;
}
	
