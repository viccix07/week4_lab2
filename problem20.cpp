#include <iostream>

using namespace std;

int main() {
    int a;
    cin >> a;
    switch (a) {
        case 1:
            cout << "One" << endl;
        case 2:
            cout << "Two" << endl;
        case 3:
            cout << "Three" << endl;
        case 4:
            cout << "Four" << endl;
        case 5:
            cout << "Five" << endl;
        case 6:
            cout << "Six" << endl;
        case 7:
            cout << "Seven" << endl;
        case 8:
            cout << "Eight" << endl;
        case 9:
            cout << "Nine" << endl;
        default:
            cout << "It is not a digit" << endl;
    }
    return 0;
}