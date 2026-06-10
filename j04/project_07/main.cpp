#include <iostream>
using namespace std;

int main(){
    int m, n;
    int arz = 4;
    int tool = 5;
    int kashi = arz * tool;
    cin >> m >> n;
//    int cm_m = m * 100;
//    int cm_n = n *  100;
    int aria = n * m * 10000;
    int tedad = aria / kashi;
    cout << tedad;
    return 0;
}