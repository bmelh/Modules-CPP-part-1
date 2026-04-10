#include "Zombie.hpp"

zombie* zombieHorde( int N, std::string name )
{
    zombie *horde = new zombie[N];
    int i;

    i = 0;
    while(i < N)
    {
        horde[i].setname(name);
        i++;
    }
    return(horde);
}