#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double r;
    // user inputs radius
    cout << "enter the radius:";
    cin >> r;

    // here is the formula to calculate the volume of a sphere
    double volume = (4./3.) * 3.142 * pow(r, 3);
    cout << "Volume=" << volume;
    return 0;
}