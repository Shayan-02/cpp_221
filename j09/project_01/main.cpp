#include <iostream>
#include <iomanip>
using namespace std;

string oddOrEven(int num){
    if (num == 0) return to_string(num) + " : zero\n";
    else if (num % 2 == 0) return to_string(num) + " : even\n";
    else return to_string(num) + " : odd\n";
}

int main() {
    int number;
    cout << "enter a number: ";
    cin >> number;
    cout << oddOrEven(number);
    cout << oddOrEven(5);
    cout << oddOrEven(4);
    cout << oddOrEven(0);
    return 0;
}
