#pragma once
#include "handleUser.h"

HandleUser::HandleUser()
{
    loggedInUser = nullptr;
}
void HandleUser::signup(string username, string password)
{
    for (auto user : users)
    {
        if (user->getUsername() == username)
        {
            cout << "this username already exist" << endl;
            return;
        }
    }
    User *newUser = new User(username, password);
    users.push_back(newUser);
    trie.insert(username);
    cout << "signup completed!" << endl;
}
void HandleUser::login(string username, string password)
{
    for (auto user : users)
    {
        if (user->getUsername() == username && user->checkPassword(password))
        {
            cout << "login was successful!" << endl;
            loggedInUser = user;
            return;
        }
    }
    cout << "user not found!" << endl;
}
void HandleUser::searchUser(string username)
{
    trie.searchPrefix(username);
}
void HandleUser::follow(string username)
{
    for(auto user:users)
    {
        if(user->getUsername() == username)
        {
            followGraph.follow(loggedInUser->getId(), user->getId());
            return;
        }
    }
    cout << "user not found!"<<endl;
}
void HandleUser::unFollow(string username)
{
    for(auto user:users)
    {
        if(user->getUsername() == username)
        {
            followGraph.unFollow(loggedInUser->getId() , user->getId());
            return;
        }
    }
    cout << "user not found!"<<endl;
}