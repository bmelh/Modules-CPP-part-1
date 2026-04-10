#include "Zombie.hpp"


int main(void)
{
    zombie *zom;
    zom = newZombie("Duber");
    zom->announce();
    delete zom;
    randomChump("Homther");
    zombie("Halder");
    zombie("Tolder");
    zombie("Canceller");
    zombie("Rdeemer");
    return(0);
}