//3:. Write a  program to find sum of all even and odd numbers between 1 to n. 
#include<iostream>
using namespace std;

int main(){
    int n,sumOdd=0,sumEven=0;

    cout<<"Enter n: ";  cin>>n;

    for(int i=1;i<=n;i++){
        if(i%2 == 0){
            sumEven=sumEven+i;
        }else{
            sumOdd=sumOdd+i;
        }
    }
    cout<<"SumEven: "<<sumEven<<endl;
    cout<<"SumOdd: "<<sumOdd<<endl;
}