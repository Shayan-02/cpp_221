#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "enter a number: ";
    cin >> num;
    if (num == 0) {
        cout << "sefr";
    } else if (num % 2 == 1) {
        cout << "fard";
    } else if (num % 2 == 0) {
        cout << "zoj";
    }
    return 0;
}
