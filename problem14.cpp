#include <iostream>

using namespace std;

int main() {
    int Weekday;
    cin >> Weekday;
    switch (Weekday) {
        case 1:
            cout << "Weekday is Monday" << endl;
            break;
        case 2:
            cout << "Weekday is Tuesday" << endl;
            break;
        case 3:
            cout << "Weekday is Wednesday" << endl;
            break;
        case 4:
            cout << "Weekday is Thursday" << endl;
            break;
        case 5:
            cout << "Weekday is Friday" << endl;
            break;
        case 6:
            cout << "Weekday is Saturday" << endl;
            break;
        case 7:
            cout << "Weekday is Sunday" << endl;
            break;
        default:
            cout << "Weekday is Unknown" << endl;
    }
    return 0;
}