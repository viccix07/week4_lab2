#include <iostream>

using namespace std;

int main() {
    int a;
    cin >> a;
    switch (a) {
        case 1:
            cout << "In January there is:\n–The Day of Guardians, 14 January " << endl;
            break;
        case 2:
        case 4:
        case 6:
        case 7:
        case 8:
        case 11:
            cout << "In February, April, June, July, August, November there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change." << endl;
            break;
        case 3:
            cout << "In March there is:\n –International Women's Day, 8 March." << endl;
            break;
        case 5:
            cout << "In May there is:\n –Remembrance Day, 9 May" << endl;
            break;
        case 9:
            cout << "In September there is:\n –Independence Day, 1 September" << endl;
            break;
        case 10:
            cout << "In October there is:\n –Teachers' Day, 1 October" << endl;
            break;
        case 12:
            cout << "In December there is:\n0"
                    " –Constituiton Day, 8 December" << endl;
            break;
        default:
            cout << "there is no such a month" << endl;
    }
    return 0;
}