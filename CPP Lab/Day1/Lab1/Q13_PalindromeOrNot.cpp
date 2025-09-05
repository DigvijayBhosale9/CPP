//13:Check whether the number is palindrome or not?

#include<iostream>
using namespace std;
int main(){
    int num,rem,rev=0;
    cout<<"Enter no.:";
    cin>>num;
    int original=num;
    while(num!=0){
        rem=num%10;
        rev=rev*10+rem;
        num=num/10;
    }
        if (original==rev){
            printf("no. is palindrome");

        }
        else{
            printf("no. is not palindrome");
        }
}