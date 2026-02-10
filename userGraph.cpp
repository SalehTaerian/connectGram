#pragma once
#include "userGraph.h"
UserGraph::UserGraph()
{
    followList.resize(1000);
}
bool UserGraph::isFollowing(int main, int followed)
{
    for (int i = 0; i < followList[main].size(); i++)
    {
        if (followList[main][i] == followed)
            return true;
    }
    return false;
}
void UserGraph::follow(int main, int followed)
{
    if (main == followed || isFollowing(main, followed))
        return;
    followList[main].push_back(followed);
}
void UserGraph::unFollow(int main, int followed)
{
    if (!isFollowing(main, followed))
        return;
    for (int i = 0; i < followList[main].size(); i++)
    {
        if (followList[main][i] == followed)
        {
            followList[main].erase(followList[main].begin() + i);
            return;
        }
    }
}