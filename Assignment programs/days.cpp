#include <iostream>
using namespace std;

int main() {
    int days;
    // user inputs number of days
    cout << "number of days: ";
    cin >> days;
    int seconds = days * 8640;
    cout << "Seconds:" << seconds << endl;
    return 0;
}