// 1:Create an application for storing int values in vector.
//   Create menu drivin app for following menu;
//   1:add 2:show all 3:search 4:sort 5:reverse 6:clear

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int> mynumber;
    int choice;
    int no;
    int flag=0;

    cout<<" 1:add 2:show all 3:search 4:sort 5:reverse 6:clear 0:exit "<<endl;
    do{
        cout<<"Enter the number:";
        cin>>choice;
        switch(choice){
            case 1:cout<<"Enter no. :";
            cin>>no;
            mynumber.push_back(no);
            cout<<" Number is added....."<<endl;
            break;
            case 2:
            if(mynumber.empty()){
                cout<<"Vector is empty"<<endl;
            }
            else{
            for (int n: mynumber){
                cout<<" "<<n<<endl;
            }
            }
            break;
            case 3:
            cout<<"enter no:";
            cin>>no;
            for (int n: mynumber){
                if(n==no){
                    flag=0;
                    cout<<" number is present"<<endl;
                }
                 else{
                     flag=1;
                 }
            }if(flag==1)
            cout<<" Number is not present"<<endl;
            break;
            case 4: cout<<" sorted"<<endl;
            sort( mynumber.begin(),mynumber.end());
            break;
            case 5: cout<<" reverse sort"<<endl;
            reverse(mynumber.begin(),mynumber.end());
            break;
            case 6:
            cout<<" clear"<<endl;
           mynumber.clear();
           break;
           case 0:
           cout<<" Exit------"<<endl; 
           break;
           default:
            cout<<"Invalid choice"<<endl;
            break;
             
        }

    }while(choice!=0);
}