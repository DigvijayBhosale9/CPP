//4. Write a program to accept an integer and check if it is even or odd.

#include<iostream>
using namespace std;

int main(){
    int a;

    cout<<"Enter number:";
    cin>>a;

    if(a%2==0){
        cout<<"No. is even"<<endl;
    }else{
        cout<<"No. is odd"<<endl;
    }
}