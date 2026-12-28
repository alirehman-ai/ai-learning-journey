// Question: Write a C++ program that takes a number from the user and displays its multiplication table from 1 to 5 using a while loop.
#include <iostream>
using namespace std;

int main() {
    int number, i = 1;
    cout << "Enter a number: ";
    cin >> number;

    while (i <= 5) {
        cout << number << " x " << i << " = " << number * i << endl;
        i++;
    }
    return 0;
}
