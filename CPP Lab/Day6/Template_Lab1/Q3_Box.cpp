#include <iostream>
using namespace std;

template <class T>
class Box {
private:
    T value;

public:
    Box(T value) {
        this->value = value;
    }

    void setValue(T value) {
        this->value = value;
    }

    T getValue() {
        return value;
    }
};

int main() {
    Box<int> intBox(10);
    cout << "Initial int value: " << intBox.getValue() << endl;
    intBox.setValue(25);
    cout << "Updated int value: " << intBox.getValue() << endl;

    Box<float> floatBox(3.14f);
    cout << "Initial float value: " << floatBox.getValue() << endl;
    floatBox.setValue(6.28f);
    cout << "Updated float value: " << floatBox.getValue() << endl;

    Box<char> charBox('A');
    cout << "Initial char value: " << charBox.getValue() << endl;
    charBox.setValue('Z');
    cout << "Updated char value: " << charBox.getValue() << endl;

    return 0;
}
