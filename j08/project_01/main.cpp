#include <iostream>

using namespace std;

// khorooji ❌
// vorrodi ❌

void sayHello(){
    cout << "salam";
}

// khorooji ❌
// vorrodi ✅

void sayHello2(string name){
    cout << "salam " << name;
}

// khorooji ✅
// vorrodi ❌

string sayHello3(){
    return "salam 3";
}

// khorooji ✅
// vorrodi ✅

string sayHello4(string name){
    return "salam "  + name;
}

int main() {
    string esm;
    sayHello();
    cout << endl;
    sayHello2("ali");
    cout << endl;
    cout << sayHello3();
    cout << endl;
    cout << "enter a name: ";
    cin >> esm;
    cout << sayHello4(esm);
    return 0;
}
