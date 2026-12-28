// Question: Write a C++ program to display the multiplication table of 10 from 1 to 10 using a while loop.
#include <iostream>
using namespace std;

int main() {
    int i = 1;
    while (i <= 10) {
        cout << "10 x " << i << " = " << 10 * i << endl;
        i++;
    }
    return 0;
}
