#pragma once
#include "command.h"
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
        int dlmIndex = command.find(' ');
        string prompt = command.substr(0, dlmIndex);
        int len = command.length();
        string promp2 = command.substr(dlmIndex + 1, len - dlmIndex - 1);
        if (prompt == "signup")
        {
        }
        else if (prompt == "login")
        {
        }
        else if (prompt == "search_user")
        {
        }
        else if (prompt == "follow")
        {
        }
        else if (prompt == "unfollow")
        {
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
            cout << "unsupported command"<<endl;
        }
    }
}