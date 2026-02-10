#pragma once
#include <iostream>
#include<string>
#include "handleUser.h"
using namespace std;
class Commands
{
public:
    HandleUser userHandler;
    void welcome();
    void handleComamnds();
};