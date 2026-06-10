#include <iostream>
using namespace std;
int main() {
    int sum_numbers = 0;
    int tedad = 0;
    while (true){
        int num;
        cout << "enter number"  << ": ";
        cin >> num;
        if (num == 0) {
            break;
        }
        else{
            sum_numbers += num;
            tedad++;
        }

    }
    int avg = sum_numbers / tedad;
    cout << "avg of numbers: " << avg;

    return 0;
}
