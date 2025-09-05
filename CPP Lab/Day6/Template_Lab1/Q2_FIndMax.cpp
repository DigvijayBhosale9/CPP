#include <iostream>
#include<string>
using namespace std;

template <typename T>
T findMax(T a, T b) {
    return (a > b) ? a : b;
}

int main() {

    cout << "Max of 10 and 20 (int): " << findMax(10, 20) << endl;

    cout << "Max of 3.14 and 2.71 (float): " << findMax(3.14f, 2.71f) << endl;

    cout << "Max of 5.55 and 5.45 (double): " << findMax(5.55, 5.45) << endl;
    
    cout << "Max of 'A' and 'Z' (char): " << findMax('A', 'Z') << endl;

    cout << "Max of \"Hello\" and \"World\" (string): "<< findMax(string("Hello"), string("World")) << endl;

    return 0;
}
