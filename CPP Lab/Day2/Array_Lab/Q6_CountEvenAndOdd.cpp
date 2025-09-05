//6. Count Even and Odd Numbers** 
//* Count how many even and odd numbers are in the array.

#include <iostream>
using namespace std;

int main() {
    int n, arr[100], even = 0, odd = 0;
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        if (arr[i] % 2 == 0)
            even++;
        else
            odd++;
    }

    cout << "Even: " << even << endl;
    cout << "Odd: " << odd << endl;

    return 0;
}
