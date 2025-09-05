// 2. Create a class Person with data members as name, age, city. Write getters and setters for all the data 
// members. Also add the display function. Create Default and Parameterized constructors. Create the 
// object of this class in main method and invoke all the methods in that class.

#include<iostream>
using namespace std;

class Person{
    private:
        string name;
        int age;
        string city;
    public:
        Person(){
            cout<<"----------Default Constructor----------"<<endl;
        }

        Person(string name,int age,string city){
            cout<<"----------Paramtereized Constructor----------"<<endl;
                this->name=name;
                this->age=age;
                this->city=city;
        }

        string getName(){
            return name;
        }

        int getAge(){
            return age;
        }

        string getCity(){
            return city;
        }

        void setName(string name){
            this->name=name;
        }

        
        void setAge(int age){
            this->age=age;
        }

        
        void setCity(string city){
            this->city=city;
        }

        void display(){
            cout<<"Name: " << name<<endl;
            cout<<"Age: "<<age<<endl;
            cout<<"City: " << city<<endl;
        }
};

int main(){
    Person p1;
    // p1.getName();
    // p1.getAge();
    // p1.getCity();
 
    p1.setName("Spy");

    p1.setAge(10);
    
    p1.setCity("Pune");

   // p1.display();

}