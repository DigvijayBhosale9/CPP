//7. Sort Array (Ascending & Descending)** 
//* Implement a simple bubble sort.

#include <iostream>
using namespace std;

int main() {
    int n, arr[100];
    cin >> n;

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    // Ascending Bubble Sort
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (arr[j] > arr[j + 1])
                swap(arr[j], arr[j + 1]);

    cout << "Ascending: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    // Descending Bubble Sort
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (arr[j] < arr[j + 1])
                swap(arr[j], arr[j + 1]);

    cout << "\nDescending: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}
