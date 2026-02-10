#pragma once
#include <iostream>
#include <string>
#include <vector>
using namespace std;
class User
{
private:
    int id;
    static int lastId;
    string username;
    string password;
    
public:
    User(string username , string password);
    int getId();
    string getUsername();
    bool checkPassword(string password);
};