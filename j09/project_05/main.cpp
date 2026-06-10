#include <iostream>
using namespace std;

int charge(int n){
    int c = 0;
    for (int i = n; i >= 1; i--){
        c += i;
    }
    return c;
}

int main() {
    int number;
    cin >> number;
    cout << charge(number);
    return 0;
}
