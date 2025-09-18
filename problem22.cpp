#include <iostream>
#include <cstdlib>

using namespace std;

int main() {
    int a = rand();
    int b = a % 2;
    string s;
    cin >> s;
    if (b == 0 && s == "Even") {
        cout << "Correct" << endl;
    }
    else if (b == 1 && s == "Odd") {
        cout << "Correct" << endl;
    }
    else if (b == 1 && s == "Even") {
        cout << "Incorrect" << endl;
    }
    else {
        cout << "Incorrect" << endl;
    }
    cout << a << endl;
    return 0;
}