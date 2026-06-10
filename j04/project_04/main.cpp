#include <iostream>
using namespace std;

int main() {
    float temp;
    cout << "enter temp: ";
    cin >> temp;
    if (temp <= 0){
        cout << "yakh";
    } else if (temp < 100) {
        cout << "maye";
    } else{
        cout << "bokhar";
    }
    return 0;
}
