#include<iostream>
#include<set>
#include<string>
using namespace std;
int main(){
    set<string> city;
    int choice;
    bool flag=true;
    string cityName,name;
    do{
        cout<<"1.Add city 2.Display 3.Search"<<endl;
        cout<<"Enter choice:"; cin>>choice;
        switch(choice){
            case 1:
                cout<<"Enter city name: ";  cin>>cityName;
                if(city.insert(cityName).second){
                        cout<<"Inserted Successfully\n";
                }else{
                    cout<<"Value already exits"<<endl;
                }
                break;
            case 2:
                cout<<"\t\tList of City"<<endl;
                for(string cityName:city){
                    cout<<""<<cityName<<"\n";
                }
                break;
            case 3:
                cout<<"Enter city to search: ";     cin>>name;
                for(string cityName:city){
                    if(name == cityName){
                        flag=true;
                        
                    }else{
                        flag=false; 
                    }
                }
                if(flag==true){
                        cout<<"\t\tCity is present"<<endl;
                }else{
                    cout<<"\t\tCity not found itsss lost"<<endl;
                }
                break;
            case 0:
                cout<<"\t\tExiting the program"<<endl;
                break;
            default:
                cout<<"\t\tInvalid choice"<<endl;    
        }
    }while(choice!=0);
}
