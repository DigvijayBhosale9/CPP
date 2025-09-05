//10. Merge Two Arrays** 
//* Take two arrays and merge them into a third array.

#include <iostream>
using namespace std;

int main() {
    int n1, n2, arr1[50], arr2[50], merged[100];

    cin >> n1;
    for (int i = 0; i < n1; i++)
        cin >> arr1[i];

    cin >> n2;
    for (int i = 0; i < n2; i++)
        cin >> arr2[i];

    for (int i = 0; i < n1; i++)
        merged[i] = arr1[i];

    for (int i = 0; i < n2; i++)
        merged[n1 + i] = arr2[i];

    cout << "Merged array: ";
    for (int i = 0; i < n1 + n2; i++)
        cout << merged[i] << " ";

    return 0;
}
