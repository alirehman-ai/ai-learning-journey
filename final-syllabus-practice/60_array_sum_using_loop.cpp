// Question: Write a C++ program to initialize an integer array and calculate the sum of all its elements using a for loop.
#include <iostream>
using namespace std;

int main() {
    int a[3] = {3, 5, 7};
    int sum = 0;

    for (int i = 0; i < 3; i++) {
        sum += a[i];
    }

    cout << "Sum of array elements = " << sum << endl;
    return 0;
}
