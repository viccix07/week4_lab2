#include <iostream>

using namespace std;

int main() {
    int Weekday, DaysAfter;
    cout << "Enter today's day: ";
    cin >> Weekday;
    cout << "Enter the number of days elapsed since today: ";
    cin >> DaysAfter;
    int DaysInWeek = (Weekday+DaysAfter) % 7;
    if (DaysInWeek == 0) {
        cout << "Today's day is Monday" << endl;
    }
    else if (DaysInWeek == 1) {
        cout << "Today's day is Tuesday" << endl;
    }
    else if (DaysInWeek == 3) {
        cout << "Today's day is Wednesday" << endl;
    }
    else if (DaysInWeek == 4) {
        cout << "Today's day is Thursday" << endl;
    }
    else if (DaysInWeek == 5) {
        cout << "Today's day is Friday" << endl;
    }
    else if (DaysInWeek == 6) {
        cout << "Today's day is Saturday" << endl;
    }

}