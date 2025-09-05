//2. Sum & Average of Array** 
//* Input marks of `n` students, find total & average.


#include <iostream>
using namespace std;

int main() {
    int num1;
    cout << "Enter number of students: ";
    cin >> num1;

    float marks[num1], total = 0;
    cout << "Enter marks:\n";
    for (int i = 0; i < num1; i++) {
        cin >> marks[i];
        total += marks[i];
    }

    float average = total / num1;
    cout << "Total Marks: " << total << endl;
    cout << "Average Marks: " << average << endl;

    return 0;
}
