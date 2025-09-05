//1. Array Input & Output** 
//* Take `n` elements from the user and display them.

#include <iostream>
using namespace std;

int main() {
    int num;
    int arr[num];
    cout << "Enter number of elements: ";
    cin >> num;

    cout << "Enter " << num << " elements:\n";
    for (int i = 0; i < num; i++) {
        cin >> arr[i];
    }

    cout << "The entered array number: ";
    for (int i = 0; i < num; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
