#include <iostream>
using namespace std;

// function prototypes
double getLength();
double getWidth();
double getArea(double length, double width);
void displayData(double length, double width, double area);

int main()
{
    double length, width, area;
    
    length = getLength();
    width = getWidth();
    area = getArea(length, width);
    displayData(length, width, area);
    
    return 0;
}

double getLength()
{
    double length;
    cout << "Enter the length of the rectangle: ";
    cin >> length;
    return length;
}

double getWidth()
{
    double width;
    cout << "Enter the width of the rectangle: ";
    cin >> width;
    return width;
}

double getArea(double length, double width)
{
    double area = length * width;
    return area;
}

void displayData(double length, double width, double area)
{
    cout << "The length of the rectangle is " << length << endl;
    cout << "The width of the rectangle is " << width << endl;
    cout << "The area of the rectangle is " << area << endl;
}
