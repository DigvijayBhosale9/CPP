// 7. Write a menu driven program to do following operations :
// a) Compute area of circle
// b) Compute area of rectangle
// c) Compute area of triangle
// d) Exit
// Display menu, ask choice to the user, depending on choice accept the parameters and perform the 
// operation. Continue this process until user selects exit option.

#include<iostream>
using namespace std;

 int main(){
    int choice,radius,areac,length,bredth,arear,base,height,areat;

    cout<<"1:Area of Cricle 2:Area of Rectangle 3:Area of Triangle 4.Exit"<<endl;
    do{
        cout<<"Enter the Choice:";
        cin>>choice;

        switch (choice)
        {
        case 1: cout<<"For Find The Area of Circle Enter The Radius: ";
                cin>>radius;
                areac= 3.14*radius*radius;
                cout<<"Area of Circle: "<<areac<<endl;
            break;
        
        case 2: cout<<"For Find The Area of Rectangle Enter The Length and Bredth: ";
                cin>>length>>bredth;
                arear= length*bredth;
                cout<<"Area of Rectangle: "<<arear<<endl;
            break;
         
        case 3: cout<<"For Find The Area of Triangle Enter The Base & Height: ";
                cin>>base>>height;
                areat= 0.5*base*height;
                cout<<"Area of Triangle: "<<areat<<endl;
            break;    
        
        case 4: 
            cout<<"--------Exit---------"<<endl;
            break;
        default:
            cout<<"---Invalid Choice---"<<endl;
            break;
        }

    }while(choice!=4);

 }
