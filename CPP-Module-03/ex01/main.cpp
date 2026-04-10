#include "ScavTrap.hpp"

int main()
{
	ClapTrap clap("CL4P");
	ScavTrap scav("SC4V");

	clap.attack("SC4V");
	scav.takeDamage(0);
	scav.beRepaired(5);

	scav.attack("CL4P");
	clap.takeDamage(20);
	clap.beRepaired(3);

	scav.guardGate();

	return 0;
}
