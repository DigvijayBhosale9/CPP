//19:Create menu driven program for Pizza Shop.And display total amount,

#include <iostream>
using namespace std;

int main() {
    int choice, qty;
    cout << "1. Veg Pizza - Rs.100\n2. Cheese Pizza - Rs.150\n";
    cout << "Enter choice: ";
    cin >> choice;
    cout << "Enter quantity: ";
    cin >> qty;

    int price = (choice == 1) ? 100 : (choice == 2) ? 150 : 0;
    if (price == 0)
        cout << "Invalid choice";
    else
        cout << "Total = Rs." << price * qty;

    return 0;
}
