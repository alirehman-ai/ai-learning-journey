#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter number: ";
    cin >> number;

    if (number % 6 == 0) {
        cout << "Number is divisible by 6";
    } else {
        cout << "Number is not divisible by 6";
    }

    return 0;
}
