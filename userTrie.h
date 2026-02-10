#pragma once
#include <iostream>
#include "userNode.h"

using namespace std;
class userTrie
{
public:
    TrieNode *root;
    userTrie();
    void dfs(TrieNode *currentNode, string username);
    void insert(string username);
    void searchPrefix(string prefix);
};