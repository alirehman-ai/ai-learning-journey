// Question: Write a C++ program to demonstrate the difference between a global variable and a local variable.
#include <iostream>
using namespace std;

int globalValue = 10; // Global variable: declared outside all functions.

int main() {
    int localValue = 5; // Local variable: declared inside main().
    cout << "Global value: " << globalValue << endl;
    cout << "Local value: " << localValue << endl;
    return 0;
}
