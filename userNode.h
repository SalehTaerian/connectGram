#pragma once
#include "user.h"
class TrieNode
{
public:
    TrieNode *children[26];
    bool endWord;
    int userId;
    TrieNode();
};