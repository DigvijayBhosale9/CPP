//8. Write a  program to input angles of a triangle and check whether triangle is valid or not.

#include<iostream>
using namespace std;
int main(){
    int ang1,ang2,ang3,total;

    cout<<"Enter Angles:"<<endl;
    cin>>ang1>>ang2>>ang3;

    total=ang1+ang2+ang3;

    if(total==180 && ang1>0 && ang2>0 && ang3>0){
        cout<<"It is a tirangle"<<endl;
    }
    else{
        cout<<"It is not triangle"<<endl;
    }
}
