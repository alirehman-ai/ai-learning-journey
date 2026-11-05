#include <iostream>
using namespace std;

int main() {
    int percentage;
    cout << "Enter student percentage: ";
    cin >> percentage;

    if (percentage >= 80) {
        cout << "Excellent";
    } else {
        cout << "Keep working hard";
    }

    return 0;
}
