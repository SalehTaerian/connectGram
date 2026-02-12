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
            if (prompt2.empty())
            {
                cout << "enter valid inputs!" << endl;
            }
            else
            {
                userHandler.follow(prompt2);
            }
        }
        else if (prompt == "unfollow")
        {
            if (prompt2.empty())
            {
                cout << "enter valid inputs!" << endl;
            }
            else
            {
                userHandler.unFollow(prompt2);
            }
        }
        else if (prompt == "post")
        {
            int spaceIndex = command.find(' ');
            string content = command.substr(spaceIndex + 1, command.length() - (spaceIndex + 1));
            if (content.empty())
            {
                cout << "enter valid inputs!" << endl;
            }
            else
            {
                postManager.publish(content, userHandler.loggedInUser->getUsername());
            }
        }
        else if (prompt == "trend")
        {
            if (prompt2.empty())
            {
                cout << "enter valid inputs!" << endl;
            }
            else
            {
                postManager.trend(prompt2);
            }
        }
        else if (prompt == "like")
        {
            postManager.like(stoi(prompt2), userHandler.loggedInUser->getId());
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
            exit(0);
        }
        else
        {
            cout << "unsupported command!" << endl;
        }
    }
}