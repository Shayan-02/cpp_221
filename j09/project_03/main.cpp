#include <iostream>
using namespace std;

string fizzBaazGame(int num) {
    if (num % 15 == 0) return "Fizzbaaz\n";
    else if (num % 5 == 0) return "Baaz\n";
    else if (num % 3 == 0) return "Fizz\n";
    else return to_string(num);
}

int main() {
    int number;
    cin >> number;
    cout << fizzBaazGame(number);
    return 0;
}
