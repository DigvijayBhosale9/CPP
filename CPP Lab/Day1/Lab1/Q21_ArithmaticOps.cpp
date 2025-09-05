// 21. Write a program, which accepts two integers and an operator as a character (+ - * / ),
//  performs the corresponding operation and displays the result.

#include <iostream>
using namespace std;

int main() {
    int a, b;
    char op;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Enter operator (+ - * /): ";
    cin >> op;

    if (op == '+') cout << a + b;
    else if (op == '-') cout << a - b;
    else if (op == '*') cout << a * b;
    else if (op == '/') {
        if (b != 0) cout << a / b;
        else cout << "Cannot divide by zero";
    } else cout << "Invalid operator";

    return 0;
}
