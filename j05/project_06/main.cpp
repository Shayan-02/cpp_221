#include <iostream>

using namespace std;

int main() {
    int n;
    cin >> n;

    if (n == 0) {
        cout << 0 << endl;
    } else {
        int result = n % 9;

        if (result == 0) {
            cout << 9 << endl;
        } else {
            cout << result << endl;
        }
    }

    return 0;
}
