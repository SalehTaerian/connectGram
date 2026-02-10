#pragma once
#include "command.h"
#include <sstream>
void Commands::welcome()
{
    cout << "*****welcome to ConnectGram!*****" << endl;
    cout << "what do you want to do?" << endl;
}
void Commands::handleComamnds()
{
    while (1)
    {
        string command;
        getline(cin, command);
        string prompt, prompt2, prompt3;
        stringstream wordParse(command);
        wordParse >> prompt;
        wordParse >> prompt2;
        wordParse >> prompt3;
        if (prompt == "signup")
        {
            if (prompt2.empty() || prompt3.empty())
            {
                cout << "enter valid inputs!" << endl;
            }
            else
            {
                userHandler.signup(prompt2, prompt3);
            }
        }
        else if (prompt == "login")
        {
            if (prompt2.empty() || prompt3.empty())
            {
                cout << "enter valid inputs!" << endl;
            }
            else
            {
                userHandler.login(prompt2, prompt3);
            }
        }
        else if (prompt == "search_user")
        {
            if (prompt2.empty())
            {
                cout << "enter valid inputs!" << endl;
            }
            else
            {
                userHandler.searchUser(prompt2);
            }
        }
        else if (prompt == "follow")
        {
            userHandler.follow(prompt2);
        }
        else if (prompt == "unfollow")
        {
            userHandler.unFollow(prompt2);
        }
        else if (prompt == "post")
        {
        }
        else if (prompt == "trend")
        {
        }
        else if (prompt == "like")
        {
        }
        else if (prompt == "show_feed")
        {
        }
        else if (prompt == "smart_search")
        {
        }
        else if (prompt == "show_history")
        {
        }
        else if (prompt == "close")
        {
        }
        else
        {
            cout << "unsupported command!" << endl;
        }
    }
}