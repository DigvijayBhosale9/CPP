/*5. Create a class Point with data members as x,y. Create Default and Parameterized constructors. Write 
getters and setters for all the data members. Also add the display function. Create the object of this 
class in main method and invoke all the methods in that class. */


#include <iostream>
using namespace std;

class Point {
private:
    int x;
    int y;

public:
    Point() {
        x = 0;
        y = 0;
    }

    Point(int x, int y) {
        this->x = x;
        this->y = y;
    }

    int getX() { return x; }
    int getY() { return y; }

    void setX(int x) { this->x = x; }
    void setY(int y) { this->y = y; }

    void display() {
        cout << "Point Coordinates: (" << x << ", " << y << ")" << endl;
    }
};

int main() {

    Point p1;
    cout << "Default constructor object:\n";
    p1.display();

    Point p2(10, 20);
    cout << "\nParameterized constructor object:\n";
    p2.display();

    cout << "\nUpdating p1 using setters...\n";
    p1.setX(5);
    p1.setY(15);
    p1.display();

    cout << "\nAccessing details of p1 using getters:\n";
    cout << "X = " << p1.getX() << endl;
    cout << "Y = " << p1.getY() << endl;

    return 0;
}
