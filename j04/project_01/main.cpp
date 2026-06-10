#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "number: ";
    cin >> n;
    if (n % 2 == 0) cout << "zoj";
//    else if (n % 2 == 1) cout << "odd";
    else cout << "fard";
    return 0;
}
