// 7:Write a program to create student class with data members rollno, marks1,mark2,mark3.
// Accept data (acceptInfo()) and display  using display member function.
// Also display total,percentage and grade.

#include<iostream>
using namespace std;

class student{
    private :
        int rollno,marks1,marks2,marks3;
         int total;
    double per;
    public:
        void acceptInfo(){
            cout<<"Enter RollNO: "; cin>>rollno;
            cout<<"Enter marks1: "; cin>>marks1;
            cout<<"Enter marks2: "; cin>>marks2;
            cout<<"Enter marks3: "; cin>>marks3;
            total=marks1+marks2+marks3;
           per = (total / 300.0) * 100;

        }

        void display(){
            cout<<"\t\t__--__--__--Student Details__--__--__--"<<endl;
            cout<<"RollNo: "<<rollno<<endl;
            cout<<"Marks1: "<<marks1<<endl;
            cout<<"Marks2: "<<marks2<<endl;
            cout<<"Marks3: "<<marks3<<endl;
            cout<<"Total: "<<total<<endl;
            cout<<"Per: "<<per<<endl;

            if(per>=75){
                cout<<"Grade A"<<endl;
            }else if(per>=45){
                cout<<"Grade B"<<endl;
            }else{
                cout<<"Fail"<<endl;
            }
        }
};

int main(){
   
    
    student s1;
    s1.acceptInfo();
    s1.display();
}