#include "handleUser.cpp"
#include"command.cpp"

int main()
{
    Commands mainComamand;
    mainComamand.welcome();
    mainComamand.handleComamnds();
    
    return 0;
}