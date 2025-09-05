//14:Write a  program to find sum of all even and odd numbers between 1 to n. 

#include<iostream>
using namespace std;
int main(){
    int n,esum=0,osum=0;
    cout<<"Enter no.:";
    cin>>n;
    
    for(int i=1;i<=n;i++){
        if(i%2==0)
        esum+=i;
        else
        osum+=i;
    }
    cout<<"Even No. Sum:"<<esum<<endl;
    cout<<"Odd No.Sum:"<<osum<<endl;
}