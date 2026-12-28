// Question: Write a C++ program that takes two numbers from the user and performs addition, subtraction, multiplication, and division using separate functions.
#include <iostream>
using namespace std;

void add(int a, int b) {
    cout << "Addition = " << a + b << endl;
}
void subtract(int a, int b) {
    cout << "Subtraction = " << a - b << endl;
}
void multiply(int a, int b) {
    cout << "Multiplication = " << a * b << endl;
}
void divide(int a, int b) {
    if (b != 0) {
        cout << "Division = " << static_cast<double>(a) / b << endl;
    } else {
        cout << "Division by zero is not possible." << endl;
    }
}

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    add(a, b);
    subtract(a, b);
    multiply(a, b);
    divide(a, b);
    return 0;
}
