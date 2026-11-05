#include <iostream>
using namespace std;

int main() {
    int consumerType, units;
    double rate;

    cout << "Select consumer type (1 = Domestic, 2 = Commercial): ";
    cin >> consumerType;

    cout << "Enter units consumed: ";
    cin >> units;

    if (consumerType == 1) {
        if (units <= 200) {
            rate = 10;
        } else {
            rate = 20;
        }
        cout << "Domestic bill: Rs. " << units * rate << endl;
    } else if (consumerType == 2) {
        if (units <= 200) {
            rate = 20;
        } else {
            rate = 40;
        }
        cout << "Commercial bill: Rs. " << units * rate << endl;
    } else {
        cout << "Invalid consumer choice" << endl;
    }

    return 0;
}
