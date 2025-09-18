#include <iostream>

using namespace std;

int main() {
    char TrafficLight;
    cout << "Enter Traffic Light" << endl;
    cin >> TrafficLight;
    switch (TrafficLight) {
        case 'g':
            cout << "Go!" << endl;
            break;
        case 'y':
            cout << "Get ready!" << endl;
            break;
        case 'r':
            cout << "Stop" << endl;
            break;
        default:
            cout << "Invalid input!" << endl;
    }
    return 0;
}