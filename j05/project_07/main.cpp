#include <iostream>
#include <string>

using namespace std;

int main() {
    string s_num;
    cin >> s_num;

    for (int i = 0; i < s_num.length(); i++) {
        int digit = s_num[i] - '0';

        cout << s_num[i] << ": ";

        for(int j = 0; j < digit; j++) {
            cout << s_num[i];
        }
        cout << endl;
    }
    return 0;
}
