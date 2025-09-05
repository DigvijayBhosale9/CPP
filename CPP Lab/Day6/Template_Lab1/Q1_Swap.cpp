#include <iostream>
#include <string>
using namespace std;

template <typename T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 10, y = 20;
    cout << "Before swap (int): x = " << x << ", y = " << y << endl;
    swapValues(x, y);
    cout << "After swap (int):  x = " << x << ", y = " << y << endl;

    double a = 3.14, b = 2.71;
    cout << "Before swap (double): a = " << a << ", b = " << b << endl;
    swapValues(a, b);
    cout << "After swap (double):  a = " << a << ", b = " << b << endl;

    string s1 = "Hello", s2 = "World";
    cout << "Before swap (string): s1 = " << s1 << ", s2 = " << s2 << endl;
    swapValues(s1, s2);
    cout << "After swap (string):  s1 = " << s1 << ", s2 = " << s2 << endl;

    return 0;
}
