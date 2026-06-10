#include <iostream>

using namespace std;

int main() {
    int arr[10];
    int n;
    cout << "enter number of array index: ";
    cin >> n;
    for(int i = 0; i < n; i++){
        cout << "enter array index" << i + 1 << ": ";
        cin >> arr[i];
    }
    for(int j = n - 1; j >= 0; j--){
        cout << arr[j] << " ";
    }
    return 0;
}
