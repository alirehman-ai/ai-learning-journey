// Question: Write a C++ program to store three integers in an array and calculate the sum of the first two elements.
#include <iostream>
using namespace std;

int main() {
    int a[3] = {3, 5, 7};
    int sum = a[0] + a[1];

    cout << "Sum of first two elements = " << sum << endl;
    return 0;
}
