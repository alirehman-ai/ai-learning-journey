#include <iostream>
#include <string>
using namespace std;

int main() {
    string name, section;

    cout << "What is your name? ";
    getline(cin, name);

    cout << "What is your section? ";
    getline(cin, section);

    cout << "Name: " << name << endl;
    cout << "Section: " << section << endl;

    return 0;
}
