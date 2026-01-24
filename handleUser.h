#pragma once
#include "userNode.h"
class HandleUser
{
private:
    UserNode *headNode;

public:
    HandleUser(UserNode *headNode);
    void addUser(string username, string password);
    //seach
};

// try