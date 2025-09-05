#include <iostream>
using namespace std;

template <class T>
class Calculator {
private:
    T num1, num2;

public:
    Calculator(T n1, T n2) {
        num1 = n1;
        num2 = n2;
    }

    T add() {
        return num1 + num2;
    }

    T subtract() {
        return num1 - num2;
    }

    T multiply() {
        return num1 * num2;
    }

    T divide() {
        if (num2 == 0) {
            throw runtime_error("Error: Division by zero!");
        }
        return num1 / num2;
    }
};

int main() {
    cout << "Integer Calculator:\n";
    Calculator<int> intCalc(20, 5);
    cout << "Add = " << intCalc.add() << endl;
    cout << "Subtract = " << intCalc.subtract() << endl;
    cout << "Multiply = " << intCalc.multiply() << endl;
    cout << "Divide = " << intCalc.divide() << endl;

    cout << "Double Calculator:\n";
    Calculator<double> doubleCalc(7.5, 2.5);
    cout << "Add = " << doubleCalc.add() << endl;
    cout << "Subtract = " << doubleCalc.subtract() << endl;
    cout << "Multiply = " << doubleCalc.multiply() << endl;
    cout << "Divide = " << doubleCalc.divide() << endl;

    return 0;
}
