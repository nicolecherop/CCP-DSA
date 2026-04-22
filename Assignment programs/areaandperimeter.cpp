#include <iostream>
using namespace std;

// these are the functions to calculate the area and perimeter
double getArea(double l) {
    return l * l; }
double getPerimeter(double l) {
    return 4 * l;
}

int main() {
 double length;
 cout << "Enter length:"; // user inputs the length
    cin >> length;
    cout << "Area = " << getArea(length) << endl; // calling the function to calculate area and perimeter
    cout << "Perimeter = " << getPerimeter(length);
    return 0;
}