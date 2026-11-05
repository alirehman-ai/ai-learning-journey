#include <iostream>
using namespace std;

int main() {
    int a = 5;

    a += 2; // a = a + 2
    cout << "After += 2: " << a << endl; // 7

    a -= 1; // a = a - 1
    cout << "After -= 1: " << a << endl; // 6

    a *= 2; // a = a * 2
    cout << "After *= 2: " << a << endl; // 12

    a /= 3; // a = a / 3
    cout << "After /= 3: " << a << endl; // 4

    a %= 3; // a = a % 3
    cout << "After %= 3: " << a << endl; // 1

    return 0;
}
