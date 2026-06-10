#include <iostream>
using namespace std;

int main() {
    int sh_m, sh_f, n_m, n_f;
    cin >> sh_m;
    cin >> sh_f;
    cin >> n_m;
    cin >> n_f;

    if ((sh_m - sh_f) > (n_m - n_f)) cout << "Shekarestan";
    else if ((n_m - n_f) > (sh_m - sh_f)) cout << "Namakestan";
//    else if ((n_m - n_f) == (sh_m - sh_f)) cout << "Equal";
    else cout << "Equal";
    return 0;
}
