// 1:Write a program that accepts numbers continuously as long as the number is positive and prints the 
// sum of the given numbers. 
#include<iostream>
using namespace std;

int main(){
    int num,sum;
    cout<<" Enter the Positive Numbers: ";
    //cin>>num;
    while(true){
        cin>>num;
    if(num<=0){
        cout<<" Number is 0 or negative number"<<endl;
        break;
    }
        sum+=num;
        // cout<<" Sum of Numbers is: "<<sum<<endl;
    
    }
    
        cout<<" Sum of Numbers is: "<<sum<<endl;
}