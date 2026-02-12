#pragma once
#include "post.h"
int ::Post::lastId = -1;
Post::Post(string content , string author):content(content),author(author)
{
    lastId++;
    id = lastId;
    time_t t = time(0);
    publishTime = ctime(&t);
}
