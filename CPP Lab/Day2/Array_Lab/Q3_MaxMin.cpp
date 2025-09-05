//3. Find Maximum and Minimum** 
//* Input array and print the largest & smallest element.

#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter number of elements: ";
    cin >> num;

    int arr[num];
    cout << "Enter elements:\n";
    for (int i = 0; i < num; i++) {
        cin >> arr[i];
    }

    int max = arr[0], min = arr[0];
    for (int i = 1; i < num; i++) {
        if (arr[i] > max) max = arr[i];
        if (arr[i] < min) min = arr[i];
    }

    cout << "Maximum element: " << max << endl;
    cout << "Minimum element: " << min << endl;

    return 0;
}
