#include "handleUser.cpp"
#include"command.cpp"
#include "userNode.cpp"
#include "userTrie.cpp"
#include "user.cpp"
int main()
{
    Commands mainComamand;
    mainComamand.welcome();
    mainComamand.handleComamnds();
    
    return 0;
}