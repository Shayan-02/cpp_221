#include <iostream>
using namespace std;

int main() {
    int day;
    cout << "enter a number: ";
    cin >> day;

    switch (day) {
        case 1:
            cout << "saterday\n";
            break;
        case 2:
            cout << "sunday\n";
            break;
        case 3:
            cout << "monday\n";
            break;
        case 4:
            cout << "tus\n";
            break;
        case 5:
            cout << "thers\n";
            break;
        case 6:
            cout << "wends\n";
            break;
        case 7:
            cout << "fri\n";
            break;
        default:
            cout << "invalid day \n";
    }
    return 0;
}
