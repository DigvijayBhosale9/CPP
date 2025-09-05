//4. Search an Element (Linear Search)** 
//* Input an array and search if a number exists.


#include <iostream>
using namespace std;

int main() {
    int num, search;
    cout << "Enter number of elements: ";
    cin >> num;

    int arr[num];
    cout << "Enter elements:\n";
    for (int i = 0; i < num; i++) {
        cin >> arr[i];
    }

    cout << "Enter element to search: ";
    cin >> search;

    bool found = false;
    for (int i = 0; i < num; i++) {
        if (arr[i] == search) {
            cout << "Element found at index " << i << endl;
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Element not found in the array.\n";
    }

    return 0;
}
