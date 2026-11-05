#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int a = 23, b = 523;

    // Print a in a field width of 6 spaces.
    cout << a << setw(6) << b << endl;
    return 0;
}
