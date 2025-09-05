#include <iostream>
using namespace std;

template <typename T>
T sumArray(T arr[], int size) {
    T sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}

int main() {
    int intArr[] = {1, 2, 3, 4, 5};
    double doubleArr[] = {1.1, 2.2, 3.3, 4.4};
    float floatArr[] = {1.5f, 2.5f, 3.5f};

    int n1 = sizeof(intArr) / sizeof(intArr[0]);
    int n2 = sizeof(doubleArr) / sizeof(doubleArr[0]);
    int n3 = sizeof(floatArr) / sizeof(floatArr[0]);

    cout << "Sum of int array = " << sumArray(intArr, n1) << endl;
    cout << "Sum of double array = " << sumArray(doubleArr, n2) << endl;
    cout << "Sum of float array = " << sumArray(floatArr, n3) << endl;

    return 0;
}
