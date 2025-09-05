//3:Write a program to swap two numbers.

#include<iostream>
using namespace std;

int main(){

    int a=40;
    int b=50,temp;

cout<<"before swpping:"<<a <<b<<endl;

    temp=a;
    a=b;
    b=temp;
    cout<< "After swpping: "<<a <<b<<endl;
}