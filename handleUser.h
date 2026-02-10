#pragma once
#include "userNode.h"
#include "userTrie.h"
#include <vector>

class HandleUser
{
public:
    vector<User *> users;
    userTrie trie;
    User *loggedInUser;

    HandleUser();
    void signup(string username, string password);
    void login(string username, string password);
    void searchUser(string username);
};
