// Question: Write a C++ program to calculate and display the factorial of 5 using a for loop.
#include <iostream>
using namespace std;

int main() {
    int factorial = 1;

    for (int i = 1; i <= 5; i++) {
        factorial = factorial * i;
    }

    cout << "Factorial of 5 is " << factorial << endl;
    return 0;
}
