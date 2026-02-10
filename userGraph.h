#pragma once
#include <iostream>
#include <vector>
using namespace std;
class UserGraph
{
public:
    vector<vector<int>> followList;
    UserGraph();
    bool isFollowing(int main, int followed);
    void follow(int main, int followed);
    void unFollow(int main, int followed);
};