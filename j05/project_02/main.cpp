#include <iostream>
using namespace std;

//int main() {
//    float num1 , num2;
//    string op;
//    float sum_numbers, sub_numbers, multiply_numbers;
//    float divide_numbers;
//
//    cout << "enter number1: ";
//    cin >> num1;
//    cout << "enter operator: ";
//    cin >> op;
//    cout << "enter number2: ";
//    cin >> num2;
//
//    if (op == "+") {
//        sum_numbers = num1 + num2;
//        cout << num1 << " + " << num2 << " = " << sum_numbers << endl;
//    }
//    else if (op == "-") {
//        sub_numbers = num1 - num2;
//        cout << num1 << " - " << num2 << " = " << sub_numbers << endl;
//    }
//    else if (op == "*") {
//        multiply_numbers = num1 * num2;
//        cout << num1 << " * " << num2 << " = " << multiply_numbers << endl;
//    }
//    else if (op == "/") {
//        if (num2 == 0){
//            cout << "num2 must be not zero" << endl;
//        }
//        else {
//            divide_numbers = num1 / num2;
//            cout << num1 << " / " << num2 << " = " << divide_numbers << endl;
//        }
//    }
//    else{
//        cout << "operator must be one of + , - , * , /" << endl;
//    }
//
//    return 0;
//}

int main() {
    float num1, num2;
    int op;
    float sum_numbers, sub_numbers, multiply_numbers, divide_numbers;

    cout << "enter number1: ";
    cin >> num1;
    cout << "enter operator: ";
    cin >> op;
    cout << "enter number2: ";
    cin >> num2;

    switch (op) {
        case 1:
            cout << num1 + num2;
            break;
        case 2:
            cout << num1 - num2;
            break;

    }

    return 0;
}