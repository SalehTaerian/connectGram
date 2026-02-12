#pragma once
#include <iostream>
#include "postTrieNode.h"

using namespace std;
class PostTrie
{
public:
    PostTrieNode *root;
    PostTrie();
    void dfs(PostTrieNode *currentNode, string hashtag);
    void insert(string hashtag);
    void searchPrefix(string prefix);
};