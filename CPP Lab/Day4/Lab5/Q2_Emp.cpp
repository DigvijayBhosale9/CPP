// 2.create Employee class with members id(int),name(string),dob(date). Use the above created date class
// .Write default and paramterized constructor in Employee class.Write accept() function to accept info 
// and display() to display emp info.

#include<iostream>
#include"Demo_date.cpp"
using namespace std;

class Employee{
    private:
        int id;
        string name;
        date dob;
    public:
        Employee(){
            cout<<"-----Default Constructor Employee-----"<<endl;
        }

        Employee(int id,string name,date dob){
            cout<<"-----Paramterized Constructor-----"<<endl;
            this->id=id;
            this->name=name;
            this->dob=dob;
        }

        void accept(){
            cout<<"Enter id and name: ";
            cin>>id>>name;
            dob.accept();
        }

        void display(){
            cout<<"id : "<<id<<endl;
            cout<<"Name : "<<name<<endl;
            dob.display();
        }
};

int main(){

    Employee e1;
    e1.accept();
    e1.display();

    

    

}