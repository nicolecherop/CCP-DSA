#include <iostream>
using namespace std;

int main() {
    // declare an array of 
    int arr[5];
    int sum = 0;//variable to hold sum

    // input 5 values
    for (int i = 0; i < 5; i++) {
        cout << "Enter value " << i + 1;// prompt user for input
        cin >> arr[i];
        sum += arr[i];// add value to sum
    }
    // average
    double average = sum / 5.0;
    cout << "Average = " << average;
    return 0;
}