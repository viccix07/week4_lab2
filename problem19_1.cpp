#include <iostream>

using namespace std;

int main() {
    float a;
    cin >> a;
    int b;
    if (a > 0 && a <= 1) {
        b = 1;
    }
    else if (a > 1 && a <= 3) {
       b = 2;
    }
    else if (a > 3 && a <= 10) {
        b = 3;
    }
    else if (a > 10 && a <= 20) {
       b = 4;
    }
    else if (a > 20) {
        b = 5;
    }
    else {
        b = 6;
    }
    switch (b) {
        case 1:
            cout << "3500" << endl;
            case 2:
            cout << "5500" << endl;
            case 3:
            cout << "8500" << endl;
            case 4:
            cout << "10500" << endl;
            case 5:
            cout << "The package cannot be shipped" << endl;
            case 6:
            cout << "Invalid input" << endl;
    }
    return 0;

}