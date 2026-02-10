#pragma once
#include "userNode.h"
TrieNode::TrieNode()
{
    endWord = false;
    userId = -1;
    for (int i = 0; i < 26;i++)
    {
        children[i] = nullptr;
    }
}