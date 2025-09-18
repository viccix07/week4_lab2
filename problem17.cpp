#include <iostream>

using namespace std;

int main() {
    int WDay;
    cin >> WDay;
    int a = (WDay < 0) - (WDay > 0);
    switch (a) {
        case -1:
            cout << "Positive" << endl;
            break;
        case 1:
            cout << "Negative" << endl;
            break;
        case 0:
            cout << "Zero" << endl;
            break;

    }
    return 0;
}