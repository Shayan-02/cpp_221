#include <iostream>
using namespace std;

int main() {
    int arr[5];
    int num;
    int sum = 0;
    for (int i; i < 5; i++){
        cin >> num;
        arr[i] = num;
        sum += arr[i];
    }
    cout << sum;
    return 0;
}
