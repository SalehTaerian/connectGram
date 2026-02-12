#pragma once
#include <iostream>
#include <vector>
#include <ctime>
#include<string>
using namespace std;
class Post
{
public:
    int id;
    static int lastId;
    string author;
    string content;
    string publishTime;
    vector<int> likes;//by user id
    Post(string content , string author);
};