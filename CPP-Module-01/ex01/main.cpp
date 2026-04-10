#include "Zombie.hpp"

int main()
{
    zombie *head = zombieHorde(10,"Order");
    delete[] head;
}