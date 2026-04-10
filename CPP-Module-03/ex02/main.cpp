#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main()
{
	ScavTrap scav("SC4V");
	FragTrap frag("FR4G");

	scav.attack("FR4G");
	frag.takeDamage(20);
	frag.beRepaired(10);
	frag.attack("SC4V");
	scav.takeDamage(30);

	scav.guardGate();
	frag.highFivesGuys();

	return 0;
}
