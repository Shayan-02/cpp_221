#include <iostream>
using namespace std;

int main() {
    int arr[100];
    int c = 0, num;

    while (true){
        cout << "enter number " << c + 1<< " : (enter -1 for end) -> ";
        cin >> num;
        if (num == -1) break;
        else {
            arr[c] = num;
            c++;
        }
    }
    for (int i = c - 1; i >= 0; i--) {
        cout << arr[i] << "\n";
    }
    return 0;
}
