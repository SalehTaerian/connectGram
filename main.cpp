#include "handleUser.cpp"
#include "command.cpp"
#include "userNode.cpp"
#include "userTrie.cpp"
#include "user.cpp"
#include "postTrie.cpp"
#include "postTrieNode.cpp"
#include "post.cpp"
#include "postHandler.cpp"
#include"userGraph.cpp"
int main()
{
    Commands mainComamand;
    mainComamand.welcome();
    mainComamand.handleComamnds();

    return 0;
}