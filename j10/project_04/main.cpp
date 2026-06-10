#include <iostream>
using namespace std;

int main() {
    int numbers[5] = {10, 20, 30, 40, 50};
    int sum = 0;
    for (int i; i < 5; i++){
        sum += numbers[i];
    }
    cout << sum;
    return 0;
}
