#pragma once
#include "postHandler.h"
#include "post.h"
void PostHandler::publish(string content, string author)
{
    string subContent, newHashtag;
    Post *newPost = new Post(content, author);
    string copyContent = content;
    while (1)
    {
        int hashtagIndex = copyContent.find('#');
        if (hashtagIndex == -1)
        {
            break;
        }
        subContent = copyContent.substr(hashtagIndex + 1, copyContent.length() - (hashtagIndex + 1));
        int spaceIndex = subContent.find(' ');
        if (spaceIndex == -1)
        {
            hashtagTrie.insert(subContent);
            break;
        }
        newHashtag = subContent.substr(0, spaceIndex);
        hashtagTrie.insert(newHashtag);
        subContent = copyContent.substr(hashtagIndex + 1, copyContent.length() - (hashtagIndex + 1));
        copyContent = subContent;
    }
    posts.push_back(newPost);
}
void PostHandler::trend(string hashtag)
{
    hashtagTrie.searchPrefix(hashtag);
}
void PostHandler::like(int id , int userid)
{
    for (auto post : posts)
    {
        if (post->id == id)
        {
            int flag = 0;
            for (int i = 0; i < post->likes.size();i++)
            {
                if(post->likes[i]==userid)
                {
                    flag = 1;
                    cout << "liked before!" << endl;
                }
            }
            if(!flag)
            {
                post->likes.push_back(userid);
                cout << "liked!" << endl;
            }
        }
    }
}