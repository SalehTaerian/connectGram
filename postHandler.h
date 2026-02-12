#pragma once
#include <iostream>
#include <vector>
#include <ctime>
#include <string>
#include "post.h"
#include"postTrie.h"
using namespace std;
class PostHandler
{
public:
    vector<Post *> posts;
    PostTrie hashtagTrie;
    void publish(string content, string author);
    void trend(string hashtag);
    void like(int id , int userid);
};