// 1:Write a program to create an array of integers and perform following operations on that array like 
// finding the sum, average, maximum and minimum number in that array. Accept the numbers of the 
// array from user. 
#include <iostream>
using namespace std;

int main() {
    int n, sum = 0;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[100]; // assuming max 100 elements

    cout << "Enter " << n << " numbers:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        sum += arr[i];
    }

    int max = arr[0], min = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) max = arr[i];
        if (arr[i] < min) min = arr[i];
    }

    float avg = (float)sum / n;

    cout << "Sum = " << sum << endl;
    cout << "Average = " << avg << endl;
    cout << "Maximum = " << max << endl;
    cout << "Minimum = " << min << endl;

    return 0;
}
