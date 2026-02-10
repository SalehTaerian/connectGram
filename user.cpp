#pragma once
#include "user.h"

int User::lastId = -1;


User::User(string username, string password)
{
    lastId++;
    id = lastId;
    this->username = username;
    this->password = password;
}
int User::getId()
{
    return this->id;
}
string User::getUsername()
{
    return this->username;
}
bool User::checkPassword(string password)
{
    if(this->password == password)
    {
        return true;
    }
    return false;
}