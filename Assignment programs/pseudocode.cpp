#include <iostream>
using namespace std;

int main() {
    double x = 0, y = 20;
// loop to calculate x and y
    do {
        y = y - 4;
        x = x + 2 / y;
    } while (y >= 6);// print the value of x
    cout << x;
    return 0;
}