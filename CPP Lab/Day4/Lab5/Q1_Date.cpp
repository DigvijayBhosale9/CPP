#include<iostream>
using namespace std;

class Date{
    private:
        int day,month,year;
    public:
        Date(){
            cout<<"-------Default Constructor-------"<<endl;
        }

        Date(int d,int m,int y){
            cout<<"-------Parameterized Constructor-------"<<endl;
            day=d;
            month=m;
            year=y;
        }

        void display(){
            cout<<"Date: "<<day;
            cout<<"-"<<month;
            cout<<"-"<<year;
        }
};

int main(){
    Date d1;

    Date d2(12,12,2002);
    d2.display();
}