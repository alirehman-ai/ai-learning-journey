// Question: Write a C++ program that asks the user for an array size, takes that many integer elements as input, and then displays all elements.
#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "What is the size of the array? ";
    cin >> size;

    if (size <= 0) {
        cout << "Array size must be greater than zero." << endl;
        return 0;
    }

    int* a = new int[size];

    cout << "Enter " << size << " numbers:" << endl;
    for (int i = 0; i < size; i++) {
        cin >> a[i];
    }

    cout << "Array elements:" << endl;
    for (int i = 0; i < size; i++) {
        cout << a[i] << endl;
    }

    delete[] a;
    return 0;
}
