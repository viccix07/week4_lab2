#include <iostream>

using namespace std;

int main() {
    int Score;
    cin >> Score;
    switch (Score / 10) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            cout << "F" << endl;
        case 6:
            cout << "D" << endl;
        case 7:
            cout << "C" << endl;
        case 8:
            cout << "B" << endl;
        case 9:
        case 10:
            cout << "A" << endl;
        default:
            cout << "Invalid" << endl;


    }
}