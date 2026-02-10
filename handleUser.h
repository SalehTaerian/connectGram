#pragma once
#include "userNode.h"
#include "userTrie.h"
#include <vector>

class HandleUser
{
private:
    vector<User *> users;
    userTrie trie;
    User *loggedInUsers ;

public:
    HandleUser(TrieNode *headNode);
    void signup(string username, string password);
    void login(string username, string password);
    void searchUser(string username);//User*
};
