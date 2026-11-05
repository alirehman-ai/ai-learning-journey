#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double a = 2.32697;
    double b = 3.29845;

    cout << setprecision(1) << fixed;
    cout << a << endl; // 2.3

    cout << setprecision(0) << fixed;
    cout << b << endl; // rounded to a whole number

    return 0;
}
