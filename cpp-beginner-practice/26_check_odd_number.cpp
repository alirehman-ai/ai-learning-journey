#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter value: ";
    cin >> number;

    if (number % 2 != 0) {
        cout << "Number is Odd";
    }

    return 0;
}
