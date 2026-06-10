#include <iostream>
using namespace std;

int factorial(int number){
    int fact = 1;
    for (int i = number; i >= 1; i--){
        fact *= i;
    }
    return fact;
}

int main() {
    int num;
    cin >> num;
    cout << factorial(num);
    return 0;
}
