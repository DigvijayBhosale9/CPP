#include <iostream>
#include<string>
#include <vector>
using namespace std;

template <class T>
class Stack {
private:
    vector<T> arr; 
public:
    void push(T value) {
        arr.push_back(value);
        cout << value << " pushed successfully.\n";
    }

    void pop() {
        if (isEmpty()) {
            cout << "Stack is empty! Cannot pop.\n";
            return;
        }
        cout << arr.back() << " popped successfully.\n";
        arr.pop_back();
    }

    T peek() {
        if (isEmpty()) {
            throw runtime_error("Stack is empty! No top element.");
        }
        return arr.back();
    }

    bool isEmpty() {
        return arr.empty();
    }

    void display() {
        if (isEmpty()) {
            cout << "Stack is empty.\n";
            return;
        }
        cout << "Stack (top -> bottom): ";
        for (int i = arr.size() - 1; i >= 0; i--) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Stack<int> intStack;
    cout << "Integer Stack Operations:\n";
    intStack.push(10);
    intStack.push(20);
    intStack.push(30);
    intStack.display();

    cout << "Top element = " << intStack.peek() << endl;

    intStack.pop();
    intStack.display();

    Stack<string> strStack;
    cout << "String Stack Operations:\n";
    strStack.push("Alice");
    strStack.push("Bob");
    strStack.push("Charlie");
    strStack.display();

    cout << "Top element = " << strStack.peek() << endl;

    strStack.pop();
    strStack.display();

    return 0;
}
