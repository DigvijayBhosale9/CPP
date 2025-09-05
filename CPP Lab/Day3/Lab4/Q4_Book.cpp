#include <iostream>
#include<string>
using namespace std;

class Book {
private:
    string bname;
    int id;
    string author;
    double price;

public:
    Book() {
        bname = "The 48 laws of Power";
        id = 0;
        author = "Robert Greene";
        price = 0.0;
    }

    Book(string bname, int id, string author, double price) {
        this->bname = bname;
        this->id = id;
        this->author = author;
        this->price = price;
    }

    string getBname() { return bname; }
    int getId() { return id; }
    string getAuthor() { return author; }
    double getPrice() { return price; }

    void setBname(string bname) { this->bname = bname; }
    void setId(int id) { this->id = id; }
    void setAuthor(string author) { this->author = author; }
    void setPrice(double price) { this->price = price; }

    void display() {
        cout << "Book ID: " << id<< " Name: " << bname<< " Author: " << author<< " Price: " << price << endl;
    }
};

int main() {
    Book b1;
    cout << "Default constructor object:\n";
    b1.display();

    Book b2("C++ Programming", 101, "Bjarne Stroustrup", 850.54);
    cout << "\nParameterized constructor object:\n";
    b2.display();

    cout << "\nUpdating details using setters...\n";
    b1.setBname("Java Programming");
    b1.setId(102);
    b1.setAuthor("James Gosling");
    b1.setPrice(650.00);

    cout << "After update:\n";
    b1.display();

    cout << "\nAccessing details using getters:\n";
    cout << "Book Name: " << b1.getBname() << endl;
    cout << "Book ID: " << b1.getId() << endl;
    cout << "Author: " << b1.getAuthor() << endl;
    cout << "Price: " << b1.getPrice() << endl;

    return 0;
}
