#include <iostream>
using namespace std;

int main() {
    cout << "part 2" << endl;
    int a = 10;
    int b = 20;
    int c = a + b;
    cout << "a: " << a << "\nb: " << b << "\n---------" << endl;
//    a = a + b;
    a += b;
    cout << "a: " << a << "\nb: " << b << "\n---------" << endl;
    b += a;
    cout << "a: " << a << "\nb: " << b << "\n---------" << endl;
//    -------------------------------------------------------------
    cout << "part 2" << endl;
    int i = 10;
    int j;
    int x;
    cout << "i: " << i << endl;
    j = i++;
    cout << "i: " << i << "\nj: " << j << "\n---------" << endl;
    x = ++i;
    cout << "i: " << i << "\nx: " << x << "\n---------" << endl;
    return 0;
}
