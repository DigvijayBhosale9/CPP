
//5:Write a program to accept array  from user .Accept number from user and search number is present in array or not.
#include<iostream>
using namespace std;

int main(){
    int arr[5],key;

    for(int i=0;i<5;i++){
        cout<<"Enter element: ";    cin>>arr[i];
    }

    cout<<"Enter element to search: ";  cin>>key;
    int flag=0; 
    for(int i=0;i<5;i++){
        if(key == arr[i]){
            flag=1;
            break;
        }
    }

    if(flag==1){
        cout<<"Number is present"<<endl;
    }else{
        cout<<"Number is not present"<<endl;
    }
}