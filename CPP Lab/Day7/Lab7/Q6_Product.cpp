/*6: Create CRUD Shop Application Using  File
   Write class Product with data member prdid,name,qty,price;
    Menus:
    1:Add Prd
    2:Display Prds
    3:Search Prd
    4:Update/Modify prd
    5:delete prd
    */

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Product {
public:
    int prdId;
    string name;
    int qty;
    double price;

    void accept() {
        cout << "Enter Product ID: ";
        cin >> prdId;
        cout << "Enter Product Name: ";
        cin >> name;
        cout << "Enter Quantity: ";
        cin >> qty;
        cout << "Enter Price: ";
        cin >> price;
    }

    void display() {
        cout << "ID: " << prdId<< " Name: " << name<< " Qty: " << qty<< " Price: " << price << endl;
    }
};

void addProduct() {
    Product p;
    p.accept();
    ofstream fout("products.txt", ios::app);
    fout << p.prdId << " " << p.name << " " << p.qty << " " << p.price << endl;
    fout.close();
    cout << "Product Added Successfully!\n";
}

void displayProducts() {
    ifstream fin("products.txt");
    Product p;
    bool found = false;
    while (fin >> p.prdId >> p.name >> p.qty >> p.price) {
        p.display();
        found = true;
    }
    fin.close();
    if (!found) cout << "No products found!\n";
}

void searchProduct() {
    int id;
    cout << "Enter Product ID to search: ";
    cin >> id;
    ifstream fin("products.txt");
    Product p;
    bool found = false;
    while (fin >> p.prdId >> p.name >> p.qty >> p.price) {
        if (p.prdId == id) {
            cout << "Product Found!\n";
            p.display();
            found = true;
            break;
        }
    }
    fin.close();
    if (!found) cout << "Product not found!\n";
}

void updateProduct() {
    int id;
    cout << "Enter Product ID to update: ";
    cin >> id;
    ifstream fin("products.txt");
    ofstream fout("temp.txt");
    Product p;
    bool found = false;

    while (fin >> p.prdId >> p.name >> p.qty >> p.price) {
        if (p.prdId == id) {
            cout << "Enter new details:\n";
            p.accept();
            found = true;
        }
        fout << p.prdId << " " << p.name << " " << p.qty << " " << p.price << endl;
    }

    fin.close();
    fout.close();
    remove("products.txt");
    rename("temp.txt", "products.txt");

    if (found)
        cout << "Product updated successfully!\n";
    else
        cout << "Product not found!\n";
}

void deleteProduct() {
    int id;
    cout << "Enter Product ID to delete: ";
    cin >> id;
    ifstream fin("products.txt");
    ofstream fout("temp.txt");
    Product p;
    bool found = false;

    while (fin >> p.prdId >> p.name >> p.qty >> p.price) {
        if (p.prdId == id) {
            found = true;
            continue; 
        }
        fout << p.prdId << " " << p.name << " " << p.qty << " " << p.price << endl;
    }

    fin.close();
    fout.close();
    remove("products.txt");
    rename("temp.txt", "products.txt");

    if (found)
        cout << "Product deleted successfully!\n";
    else
        cout << "Product not found!\n";
}

int main() {
    int choice;
    do {
        cout << "\n-------- SHOP MENU --------\n";
        cout << "1. Add Product\n";
        cout << "2. Display Products\n";
        cout << "3. Search Product\n";
        cout << "4. Update Product\n";
        cout << "5. Delete Product\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1: addProduct(); break;
        case 2: displayProducts(); break;
        case 3: searchProduct(); break;
        case 4: updateProduct(); break;
        case 5: deleteProduct(); break;
        case 6: cout << "Exiting...\n"; break;
        default: cout << "Invalid choice!\n";
        }
    } while (choice != 6);

    return 0;
}
