
//2: Write a program to Accept a number and display its sum of digits.:ex 568    5+6+8
#include<iostream>
using namespace std;

int main(){
    int num,digit,i,sum=0;

    cout<<"Enter any digit: ";  cin>>num;

    while(num>0){
        digit=num%10;
        sum=sum+digit;
        num=num/10;
        
    }
    cout<<"Sum= "<<sum<<endl;
}