//3. Write a program to accept a character, an integer n and display the next n characters.
#include <iostream>
using namespace std;

int main(){
    char ch;
    int n;
     cout<<"Enter the charecter: ";
     cin>>ch;
     cout<<"Enter the number: ";
     cin>>n;

      for (int i = 1; i <= n; ++i) {
        cout << char(ch + i) << " ";
    }
}