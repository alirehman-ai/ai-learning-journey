// Question: Write a C++ program to calculate the sum of the digits of a positive integer using a while loop.
#include <iostream>
using namespace std;

int main() {
    int value, digit, sum = 0;

    cout << "Enter a positive integer: ";
    cin >> value;

    while (value > 0) {
        digit = value % 10;
        sum = sum + digit;
        value = value / 10;
    }

    cout << "Sum of digits = " << sum << endl;
    return 0;
}
