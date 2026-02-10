#pragma once
#include "userTrie.h"
userTrie::userTrie()
{
    root = new TrieNode();
}
void userTrie::dfs(TrieNode * currentNode , string username)
{
    if(currentNode->endWord)
    {
        cout << username << endl;
    }
    for (int i = 0; i < 26;i++)
    {
        if(currentNode->children[i])
        {
            dfs(currentNode->children[i], username + char('a' + i));
        }
    }
}
void userTrie::insert(string username)
{
    TrieNode *curr = root;
    for (char c : username)
    {
        if(curr->children[c-'a']== nullptr)
        {
            TrieNode *newNode = new TrieNode();
            curr->children[c - 'a'] = newNode;
        }
        curr = curr->children[c - 'a'];
    }
    curr->endWord = true;
}
void userTrie::searchPrefix(string prefix)
{
    TrieNode *curr = root;
    for(char c:prefix)
    {
        if(curr->children[c - 'a'] == nullptr)
        {
            cout << "not found" << endl;
            return;
        }
        curr = curr->children[c - 'a'];
    }
    dfs(curr, prefix);
}