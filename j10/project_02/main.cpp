#include <iostream>

using namespace std;

int factorial(int number){
    if (number == 1) {
            return 1;
    }
    else{
        return number * factorial(number - 1);
    }
}

int main() {
    int num;
    cin >> num;
    cout << factorial(num);
    return 0;
}
