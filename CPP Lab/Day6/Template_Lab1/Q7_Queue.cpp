#include <iostream>
#include <vector>
using namespace std;

template <class T>
class Queue {
private:
    vector<T> arr;  
public:
    void enqueue(T value) {
        arr.push_back(value);
        cout << value << " enqueued successfully.\n";
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty! Cannot dequeue.\n";
            return;
        }
        cout << arr.front() << " dequeued successfully.\n";
        arr.erase(arr.begin());  // remove first element
    }

    T front() {
        if (isEmpty()) {
            throw runtime_error("Queue is empty! No front element.");
        }
        return arr.front();
    }

    bool isEmpty() {
        return arr.empty();
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is empty.\n";
            return;
        }
        cout << "Queue elements: ";
        for (T &item : arr)
            cout << item << " ";
        cout << endl;
    }
};

int main() {
    Queue<int> q;   
    cout << "Integer Queue Operations:\n";
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.display();

    cout << "Front element = " << q.front() << endl;

    q.dequeue();
    q.display();

    Queue<string> qs;   
    cout << "\nString Queue Operations:\n";
    qs.enqueue("Alice");
    qs.enqueue("Bob");
    qs.display();

    qs.dequeue();
    qs.display();

    return 0;
}
