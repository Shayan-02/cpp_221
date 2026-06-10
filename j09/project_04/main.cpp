#include <iostream>
using namespace std;

int factoriial(int n){
    int fact = 1;
    for (int i = n; i >= 1; i--){
        fact *= i;
    }
    return fact;
}

int main() {
    int number;
    cin >> number;
    cout << factoriial(number);
    return 0;
}
