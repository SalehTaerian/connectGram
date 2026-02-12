#pragma once
#include "postTrie.h"

PostTrie::PostTrie()
{
    root = new PostTrieNode();
}
void PostTrie::dfs(PostTrieNode *currentNode, string hashtag)
{
    if (currentNode->endWord)
    {
        cout << hashtag << endl;
    }
    for (int i = 0; i < 26; i++)
    {
        if (currentNode->children[i])
        {
            dfs(currentNode->children[i], hashtag + char('a' + i));
        }
    }
}
void PostTrie::insert(string hashtag)
{
    PostTrieNode *curr = root;
    for (char c : hashtag)
    {
        if (curr->children[c - 'a'] == nullptr)
        {
            PostTrieNode *newNode = new PostTrieNode();
            curr->children[c - 'a'] = newNode;
        }
        curr = curr->children[c - 'a'];
    }
    curr->endWord = true;
}
void PostTrie::searchPrefix(string prefix)
{
    PostTrieNode *curr = root;
    for (char c : prefix)
    {
        if (curr->children[c - 'a'] == nullptr)
        {
            cout << "not found" << endl;
            return;
        }
        curr = curr->children[c - 'a'];
    }
    dfs(curr, prefix);
}

