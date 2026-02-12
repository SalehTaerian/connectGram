#pragma once
#include <iostream>
#include<string>
#include "handleUser.h"
#include "postHandler.h"
using namespace std;
class Commands
{
public:
    HandleUser userHandler;
    PostHandler postManager;
    void welcome();
    void handleComamnds();
};