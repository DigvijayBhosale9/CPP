//8. Write a program to print all prime numbers between 1 to n

#include <iostream>
using namespace std;

int main(){
    int n,flag;
    
    cout<<" Enter the n Number: ";
    cin>>n;
cout<<"Prime Numbers:";
    for(int i=2;i<=n;i++){
flag=1;
        for(int j=2; j*j<=i;j++){
            if(i%j==0){
                flag=0;
                break;
            }
        }
        if(flag)
        cout<<" "<<i;
    }
}