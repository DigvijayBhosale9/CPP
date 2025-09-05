// 2:Create an application for storing user information in vector.
//   (Hint:User class with data member userid,name,email,pwd)
//   Create Menu Driven app
//   1:add user
//   2:display all users
//   3:search user
//   4:change pwd
//   5:delete all

#include<iostream>
#include<vector>
using namespace std;

class user{
    private: 
    int userid;
    string name;
    string email;
    int password;
    public:

    user(){
        userid=0; name="\0"; email="\0"; password=0;
    }

    user(int userid,string name,string email,int password){
        this->userid=userid;    this->name=name;    this->email=email;  this->password=password;
    }

};

