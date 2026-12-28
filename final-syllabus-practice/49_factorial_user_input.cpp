// Question: Write a C++ program that takes a non-negative integer from the user and calculates its factorial using a for loop.
#include <iostream>
using namespace std;

int main() {
    int number;
    unsigned long long factorial = 1;

    cout << "Enter a non-negative number (0 to 20): ";
    cin >> number;

    if (number < 0 || number > 20) {
        cout << "Please enter a number from 0 to 20." << endl;
    } else {
        for (int i = 1; i <= number; i++) {
            factorial *= i;
        }
        cout << "Factorial of " << number << " is " << factorial << endl;
    }
    return 0;
}
