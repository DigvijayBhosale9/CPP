//17:Write a program to check entered number is Armstrong number or not.

#include <iostream>
using namespace std;

int main() {
    int num, sum = 0, temp, digit;
    cout << "Enter number: ";
    cin >> num;

    temp = num;
    while (temp != 0) {
        digit = temp % 10;
        sum += digit * digit * digit;
        temp /= 10;
    }

    if (sum == num)
        cout << "Armstrong number";
    else
        cout << "Not an Armstrong number";

    return 0;
}
