/*Assignment: Inline Functions in C++
Task

Write a program using inline functions to calculate:

Area of a square (side × side)

Area of a rectangle (length × breadth)

Area of a circle (π × r × r, use π = 3.14159)
*/

#include<iostream>
using namespace std;

inline int AreaOfSquare(int side){
    return side*side;
}

inline int AreaOfRectangle(int length,int breadth){
    return length*breadth;
}

inline float AreaOfCircle(int rad){
    return 3.14159*rad*rad;
}

int main(){

        int length,breadth;
        cout<<"Enter Side of square: ";
        cin>>length;
        
        cout<<" Area of square: "<<AreaOfSquare(length)<<endl;

        cout<<"Enter length & breadth of rectangle: ";
        cin>>length>>breadth;

        cout<<" Area of Rectangle: "<<AreaOfRectangle(length,breadth)<<endl;

        
        cout<<"Enter Radius of Circle: ";
        cin>>length;

        cout<<" Area of Circle: "<<AreaOfCircle(length)<<endl;

        return 0;
}