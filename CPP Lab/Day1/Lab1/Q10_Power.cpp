//10:Write a program to find m to the power n. m=3 and n=4 so 3*3*3*3

#include<iostream>
using namespace std;
int main(){
    int i,power,result=1,base;
    cout<<"Enter base and power:";
    cin>>base>>power;

    // for(int i=1;i<=num;i++){
    //     power=power*x;
    // }

    while(i<power){
        result=result*base;
        i++;
        
    }
    cout<<base<<" rasied to power of"<<power<<" is: "<<result<<endl;
}