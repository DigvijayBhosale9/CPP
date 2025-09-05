//9. Frequency of Each Element** 
//* Count how many times each element occurs

#include <iostream>
using namespace std;

int main() {
    int n, arr[100], freq[100] = {0};
    cin >> n;

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    for (int i = 0; i < n; i++) {
        int count = 1;
        if (freq[i] == -1) continue;

        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                freq[j] = -1;
            }
        }

        freq[i] = count;
    }

    for (int i = 0; i < n; i++) {
        if (freq[i] != -1)
            cout << arr[i] << " occurs " << freq[i] << " times\n";
    }

    return 0;
}
