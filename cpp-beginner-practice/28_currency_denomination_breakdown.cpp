#include <iostream>
using namespace std;

int main() {
    int total = 5000;

    int notes1000 = total / 1000;
    int notes500  = (total % 1000) / 500;
    int notes100  = (total % 500) / 100;
    int notes50   = (total % 100) / 50;
    int notes20   = (total % 50) / 20;
    int notes10   = (total % 20) / 10;

    cout << "Currency Breakdown for Rs. " << total << endl;
    cout << "1000 notes: " << notes1000 << endl;
    cout << "500 notes: " << notes500 << endl;
    cout << "100 notes: " << notes100 << endl;
    cout << "50 notes: " << notes50 << endl;
    cout << "20 notes: " << notes20 << endl;
    cout << "10 notes: " << notes10 << endl;

    return 0;
}
