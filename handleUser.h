#pragma once
#include "userNode.h"
#include "userTrie.h"
#include <vector>
#include "userGraph.h"
class HandleUser
{
public:
    vector<User *> users;
    userTrie trie;
    User *loggedInUser;
    UserGraph followGraph;
    HandleUser();
    void signup(string username, string password);
    void login(string username, string password);
    void searchUser(string username);
    void follow(string username);
    void unFollow(string username);
};
