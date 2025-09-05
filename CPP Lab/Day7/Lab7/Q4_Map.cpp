// 4:Create an application using map for storing key and value
//    key:int
//    value:Account type
//    Create Account class with actid ,name,balance
//    Create Menu driven app
//    1:Add Account
//    2:Display all
//    3:Search account by actid;
//    4:Remove all

#include<iostream>
#include<string>
#include<map>
using namespace std;

class Account{
    private:
        int actid;
        string name;
        double balance;
    public:
        Account(){

        }
        Account(int actid,string name,double balance){
            this->actid=actid;
            this->name=name;
            this->balance=balance;
        }

        void display(){
            cout<<"\t\t\nAccount Details"<<endl;
            cout<<"\tAccount ID: "<<actid<<endl;
            cout<<"\tName: "<<name<<endl;
            cout<<"\tBalance: "<<balance<<endl;
};

int main(){
    map<int,Account> account;
    int choice;
    
    do{
        cout<<"\t\t\nMenu"<<endl;
        cout<<"\t1.Add Account"<<endl;
        cout<<"\t2.Display All"<<endl;
        cout<<"\t3:Search account by actid"<<endl;
        cout<<"\t4:Remove all"<<endl;
        cout<<"\t0.Exit\n"<<endl;
        cout<<"Enter choice: "; cin>>choice;

        switch(choice){
            case 1: 
                {
                    int id;
                    string name;
                    double balance;
                    cout<<"Enter Account ID: "; cin>>id;
                    cout<<"Enter name:";    
                    cin.ignore();
                    getline(cin,name);
                    cout<<"Enter balance: ";    cin>>balance;

                    if(account.find(id) == account.end()){
                        account[id]=Account(id,name,balance);
                        cout<<"\t\t\nAccount added Successfully"<<endl;
                    }else{
                        cout<<"Account Exists"<<endl;
                    }
                    break;
                }
            
            case 2: 
                {
                    if(account.empty()){
                        cout<<"\t\t\nNo Accounts Found"<<endl;
                    }else{
                        cout<<"\t\t\n----Accounts----"<<endl;
                        for(auto &acc: account) {         //a reference of type "Account &" (not const-qualified) cannot be initialized with a value of type
                            acc.second.display();
                            cout<<"\n";
                        }
                    }
                    break;
                }
            case 3:
                { 
                    int id;
                    cout<<"Enter Account ID to search: ";  cin>>id;
                    auto it=account.find(id);//no suitable user-defined conversion
                    if(it != account.end()){
                        cout<<"\t\t\nAccount Exits"<<endl;
                        it->second.display();   
                    }else{
                        cout<<"No Account found with id "<<id<<endl;
                    }
                    break;
                }
            case 4:
                { 
                    account.clear();
                    cout<<"\t\t All Accounts have been removed"<<endl;
                    break;
                }

            case 0: {
                cout<<"\t\tExiting the program...."<<endl;
                break;
                }
            default:
                cout<<"\t\t\nInvalid Choice"<<endl;
                break;
        }
    }while(choice!=0);

    return 0;
}};