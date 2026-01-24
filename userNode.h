#pragma once
#include "user.h"
class UserNode
{
private:
    User *data;
    User *left;
    User *right;
public:
    UserNode(User *data, User *left= nullptr, User *right = nullptr);
};