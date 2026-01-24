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