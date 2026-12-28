// Question: Write a C++ program to declare an integer array, store five values, and display the element at index 2.
#include <iostream>
using namespace std;

int main() {
    int a[5];
    a[0] = 2;
    a[1] = 3;
    a[2] = 27;
    a[3] = 6;
    a[4] = 18;

    cout << "Element at index 2 = " << a[2] << endl;
    return 0;
}
