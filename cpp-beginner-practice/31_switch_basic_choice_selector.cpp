#include <iostream>
using namespace std;

int main() {
    int choice;
    cout << "Enter any number between 1 and 3: ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "You have entered 1" << endl;
            break;
        case 2:
            cout << "You have entered 2" << endl;
            break;
        case 3:
            cout << "You have entered 3" << endl;
            break;
        default:
            cout << "Incorrect number entered" << endl;
            break;
    }

    return 0;
}
