/*6. Create a class ComplexNumber with data members real, imaginary. Create Default and Parameterized constructors. 
Write getters and setters for all the data members. Also add the display function. Create the object of this class
in main method and invoke all the methods in that class.
*/
#include <iostream>
using namespace std;

class ComplexNumber {
private:
    double real;
    double imaginary;

public:
    ComplexNumber() {
        real = 0.0;
        imaginary = 0.0;
    }

   ComplexNumber(double real, double imaginary) {
        this->real = real;
        this->imaginary = imaginary;
    }

    double getReal() { return real; }
    double getImaginary() { return imaginary; }

    void setReal(double real) { this->real = real; }

    void setImaginary(double imaginary) { this->imaginary = imaginary; }

        void display() {
        if (imaginary >= 0)
            cout << "Complex Number: " << real << " + " << imaginary << "i" << endl;
        else
            cout << "Complex Number: " << real << " - " << -imaginary << "i" << endl;
    }
};

int main() {
    ComplexNumber c1;
    cout << "Default constructor object:\n";
    c1.display();

    ComplexNumber c2(3.5, -2.2);
    cout << "\nParameterized constructor object:\n";
    c2.display();

    cout << "\nUpdating c1 using setters...\n";
    c1.setReal(5.0);
    c1.setImaginary(4.5);
    c1.display();

    cout << "\nAccessing details of c1 using getters:\n";
    cout << "Real Part = " << c1.getReal() << endl;
    cout << "Imaginary Part = " << c1.getImaginary() << endl;

    return 0;
}
