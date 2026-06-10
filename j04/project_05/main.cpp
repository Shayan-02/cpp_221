#include <iostream>
using namespace std;

int main() {
    string u1, u2;
    cout << "user1 (sang -> s\nkaghaz -> k\ngheichi ->g): ";
    cin >> u1;
    cout << "user2 (sang -> s\nkaghaz -> k\ngheichi ->g): ";
    cin >> u2;
    if (u1 == "s" || u1 == "k" || u1 == "g"){
        if (u2 == "s" || u2 == "k" || u2 == "g") {
            if (u1 == u2){
                cout << "mosavi";
            }
            else if ((u1 == "s" && u2 == "g") || (u1 == "k" && u2 == "s") || (u1 == "g" && u2 == "k")) {
                cout << "user1 bord";
            }
            else {
                cout << "user2 bord";
            }
        }
        else{
            cout << "user2 eshtebah vared shodeh";
        }
    }
    else {
        cout << "user1 eshtebah vared shodeh";
    }

    return 0;
}
