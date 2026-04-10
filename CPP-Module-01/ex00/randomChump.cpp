#include "Zombie.hpp"

void randomChump(std::string name)
    {
        zombie *nzombie = new zombie(name);
        nzombie->announce();
        delete nzombie;
    }