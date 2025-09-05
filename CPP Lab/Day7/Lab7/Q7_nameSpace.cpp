#include<iostream>
using namespace std;
//  7:Create Student class in namespace CDAC namespace .
//     Create another Student class in IACSD namespace.
//     Try to access both student classes using namespace
namespace CDAC{
class Student{
    public:
    void display(){
        cout<<"CDAC Students"<<endl;
    }
};
}

namespace IACSD{
class Student{
    public:
    void display(){
        cout<<"IACSD Students"<<endl;
    }
};
}

int main(){
    CDAC::Student s1;
    s1.display();
    
    IACSD::Student s2;
    s2.display();
}