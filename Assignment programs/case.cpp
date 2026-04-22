#include <iostream>
using namespace std;

// function to check case
void check(char c) {
    if (c >= 'A' && c <= 'Z')// check if uppercase
        cout << "uppercase";
    else if (c >= 'a' && c <= 'z')// check if lowercase
        cout << "lowercase";
    else
        cout << "try again";
}

int main() {
    char character; 
    cout << "Enter a character: "; 
    cin >> character;
    check(character);

    return 0;
}