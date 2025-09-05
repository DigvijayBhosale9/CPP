//11:Check if number is a prime number or not.:

#include<iostream>
using namespace std;
int main(){
int n,flag;
cout<<"Enter the no.:";
cin>>n;
for(int i=2;i<n;i++){
    if( n%i == 0){
        flag=1;
        //cout<<"No. is not Prime.."<<endl;
    }
}
if(flag==0)
cout<<" No. is Prime.."<<endl;
else
cout<<"No. is not Prime.."<<endl;
}