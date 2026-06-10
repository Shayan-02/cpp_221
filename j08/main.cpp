#include <iostream>
using namespace std;

int main() {
    int n, k = 1;
    cin >> n;
    int i = 1;
    while (i <= n){
        int j = 1;
        while (j <= i){
            cout << k << "\t";
            k++;
            j++;
        }
        i++;
        cout << endl;
    }
    return 0;
}
