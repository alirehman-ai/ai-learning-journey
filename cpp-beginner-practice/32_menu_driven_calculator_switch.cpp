#include <iostream>
using namespace std;

int main() {
    double a, b;
    int choice;

    cout << "C++ Calculator using switch statement" << endl;
    cout << "Press 1 for Multiplication" << endl;
    cout << "Press 2 for Subtraction" << endl;
    cout << "Press 3 for Addition" << endl;
    cout << "Press 4 for Division" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    cout << "Enter first value: ";
    cin >> a;
    cout << "Enter second value: ";
    cin >> b;

    switch (choice) {
        case 1:
            cout << "Result: a * b = " << a * b << endl;
            break;
        case 2:
            cout << "Result: a - b = " << a - b << endl;
            break;
        case 3:
            cout << "Result: a + b = " << a + b << endl;
            break;
        case 4:
            if (b != 0) {
                cout << "Result: a / b = " << a / b << endl;
            } else {
                cout << "Error: Division by zero" << endl;
            }
            break;
        default:
            cout << "Invalid choice" << endl;
            break;
    }

    return 0;
}
