#include <iostream>
using namespace std;

int main() {
    int sum_numbers = 0;
    for (int i = 5; i > 0; i--){
        int num;
        cout << "enter number" << 5 - i + 1 << ": ";
        cin >> num;
        sum_numbers += num;
    }
    int avg = sum_numbers / 5;
    cout << "avg of numbers: " << avg;
    return 0;
}
