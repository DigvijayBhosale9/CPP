// 20:Accept a single digit from the user and display it in words. 
// For example, if digit entered is 9, display Nine.

#include <iostream>
using namespace std;

int main() {
    int d;
    cout << "Enter digit (0-9): ";
    cin >> d;

    string words[] = {"Zero", "One", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine"};

    if (d >= 0 && d <= 9)
        cout << words[d];
    else
        cout << "Invalid digit";

    return 0;
}
