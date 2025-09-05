// 1:Write a program to create student class with data members rollno, marks1,mark2,mark3.
// Accept data (acceptInfo()) and display  using display member function.
// Also display total,percentage and grade.

#include<iostream>
using namespace std;

class Student{
    private:
        int rollNo;
        int marks1,marks2,marks3,total;
        char grade;
        float percentage;
    public:
        Student(){
            cout<<"----------Default Constructor----------"<<endl;     
        }

        void acceptInfo(){
            cout<<"Enter Roll No: ";
            cin>>rollNo;
            cout<<"Enter marks for subject 1: ";
            cin>>marks1;
            cout<<"Enter marks for subject 2: ";
            cin>>marks2;
            cout<<"Enter marks for subject 3: ";
            cin>>marks3;
        }

        void display(){
            cout<<"Roll NO: "<<rollNo<<endl;
            cout<<"--------Marks-------- "<<endl;
            cout<<"Subject1: "<<marks1<<endl;
            cout<<"Subject2: "<<marks2<<endl;
            cout<<"Subject3: "<<marks3<<endl;

            total=marks1+marks2+marks3;
            cout<<"Total: "<<total<<endl;

            percentage=total/300.0*100;
            cout<<"Percentage: "<<percentage<<endl;

            if(percentage < 45){
                cout<<"Grade: C"<<endl;
            }else if(percentage < 60){
                cout<<"Grade: B"<<endl;
            }else{
                cout<<"Grade: A Keep it up!"<<endl;
            }

        }
};

int main(){

    Student s1;
    int choice;
    do{
        cout<<"Enter choice 1.Input Marks 2. Display 0.Exit:";
        cin>>choice;
        switch(choice){
            case 1:
                    s1.acceptInfo();
                    break;
            case 2:
                    s1.display();
                    break;
            case 0:
                    cout<<"Exiting the program"<<endl;
                    break;
        
        }
    }while(choice!=0);

    return 0;
}