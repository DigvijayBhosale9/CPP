//2. Write a program to accept two integers x and n and compute x raised to n.
#include <iostream>
using namespace std;

int main(){
    int x,n,a;

    cout<<" Enter base: ";
    cin>>x;
    cout<<" Enter power:";
    cin>>n;
    for(int i=0;i<=n;i++){
        a+=x;
    }
  cout<<" result:"<<a<<endl;
}