#include <iostream>
using namespace std;

int main() {
    int start, end;
    cout << "enter start number: ";
    cin >> start;
    cout << "enter end number: ";
    cin >> end;
    for (int num = start; num <= end; num++){
        if (num % 2 == 0) {cout << num << " -> zoj" << endl;}
        else cout << num << " -> fard" << endl;
    }

    return 0;
}
