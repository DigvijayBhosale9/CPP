#include<iostream>
using namespace std;
class Date{
    private:
        int day;
        int month;
        int year;
    public:
        Date(){
            cout<<"---------- Default Constructor----------"<<endl;
        }

        Date(int day,int month,int year){
            cout<<"----------Parametrized Constructor----------"<<endl;
            this->day=day;
            this->month=month;
            this->year=year;
        }

        int getDay(){ return day;}
        
        int getMonth(){ return month;}

        int getYear(){ return year;}

        void setDay(int day){ this->day=day; }

        void setMonth(int month){ this->month=month; }

        void setYear(int year){ this->year=year; }

        void display(){
            cout<<"Date: "<<day<<"-"<<month<<"-"<<year<<endl;
        }
};

int main(){
    Date d1;

    Date d2(1,1,2002);

    d1.getDay();
    d1.getMonth();
    d1.getYear();

    d1.setDay(9);
    d1.setMonth(3);
    d1.setYear(2004);

    d1.display();

    return 0;
}