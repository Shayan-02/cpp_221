#include <iostream>
using namespace std;

void chapSalam(){
    int c;
    c++;
    cout << c;
    cout << ": hi" << endl;
}

int main() {
    int num;
    cin >> num;
    for (int i = 1; i <= num; i++){
        chapSalam();
    }
    return 0;
}
