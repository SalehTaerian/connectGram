#pragma once
#include <iostream>
#include <vector>
#include <ctime>
#include <string>
using namespace std;
class PostTrieNode
{
public:
    PostTrieNode *children[26];
    bool endWord;
    int userId;
    PostTrieNode();
};