#include <iostream>
using namespace std;

int main() {
    int num, dorost = 50;
    cout << "enter your guess: ";
    cin >> num;
    if (num == dorost) {
        cout << "bordi";
    }
    else if (num < dorost) {
        cout << "adad e bozorgtar entab kon";
    }
    else if (num > dorost){
        cout << "adad e koochektar entekhab kon";
    }
    return 0;
}
