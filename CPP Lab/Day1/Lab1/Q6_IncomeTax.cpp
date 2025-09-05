// 6. Write a program, which accepts annual basic salary of an employee and calculates and displays the 
// Income tax as per the following rules. 
// Basic: < 1, 50,000 Tax = 0
//  1, 50,000 to 3,00,000 Tax = 20% 
//  > 3,00,000 Tax = 30% 

#include<iostream>
using namespace std;

int main(){
    double salary;
    float tax;
    cout<<" Enter salary:";
    cin>>salary;

    if(salary<150000){
        cout<<"Salary below 150000"<<endl;
        tax=0;
        cout<<"Income Tax:"<<tax<<endl;
    }
    else if (salary>150000 && salary<300000)
    {
        cout<<"Salary between 150000 to 300000"<<endl;
        tax= salary * 0.2;
        cout<<"Income Tax:"<<tax<<endl;  
    }
    else {
        cout<<"Salary Above 300000"<<endl;
        tax=salary*0.3;
        cout<<"Income Tax:"<<tax<<endl;
    }
    
}