#include <iostream>

using namespace std;

int main() {
    float a;
    cin >> a;
    if (a > 0 && a <= 1) {
        cout << "3500" << endl;
    }
    else if (a > 1 && a <= 3) {
        cout << "5500" << endl;
    }
    else if (a > 3 && a <= 10) {
        cout << "8500" << endl;
    }
    else if (a > 10 && a <= 20) {
        cout << "10500" << endl;
    }
    else if (a > 20) {
        cout << "The package cannot be shipped" << endl;
    }
    else {
        cout << "Invalid input" << endl;
    }
    return 0;

}