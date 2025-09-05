#include<iostream>
#include<string>
using namespace std;
//id name double bsalary HRA=50% of bsal Medical=1000 PF=12% bsal PT=200 
//Net salary=gross sal-(PF+PT) and gross salary=bsal+HRA+meds
//display details create objects

class Employee{
    private:
        int EmpId;
        string EmpName;
        double Basic_Salary;
        double Medical=1000.0;
        double PT=200.0;
        double HRA, PF, gross_salary;
    public:
        void accept(){
            cout<<"Enter employee ID: ";
            cin>>EmpId;
            cout<<"Enter employee name: ";
            cin>>EmpName;
            cout<<"Enter Basic salary: ";
            cin>>Basic_Salary;
        }

        void display(){
            cout<<"------Employee Details ------"<<endl;
            cout<<"ID: "<<EmpId<<endl;
            cout<<"Name: "<<EmpName<<endl;
            cout<<"Basic Salary: "<<Basic_Salary<<endl;
            HRA=Basic_Salary*0.5;
            cout<<"HRA: "<<HRA<<endl;
            PF=Basic_Salary*0.12;
            cout<<"PF: "<<PF<<endl;
            //Net salary=gross sal-(PF+PT) and gross salary=bsal+HRA+meds
            gross_salary=Basic_Salary + HRA + Medical;
            cout<<"Gross salary: "<<gross_salary<<endl;
            cout<<"Net Salary: "<<gross_salary-(PF+PT)<<endl;
        }
};

int main()
{
    Employee e1;

    Employee emp[5];

    int choice,i;
    do{
    cout<<"Enter 1.Accept the details 2. Display 0.Exit  :";
    cin>>choice;
        switch(choice){
case 1:
        while(i<5){
            emp[i].accept();
            i++; 
        }
        break;
        
case 2:
    for(i=0;i<5;i++){
        emp[i].display(); 
    }
    break;
        
case 0:
        cout<<"Exiting the program...."<<endl;
        break;
default:
        cout<<"Invalid choice"<<endl;
        break;
    }

    }while(choice!=0);

    return 0;
}