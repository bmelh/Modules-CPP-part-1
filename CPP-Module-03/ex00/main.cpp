#include "ClapTrap.hpp"

int main()
{
	ClapTrap a("A");
	ClapTrap b("B");

	a.attack("B");
	b.takeDamage(0);
	b.beRepaired(3);

	b.attack("A");
	a.takeDamage(2);
	a.beRepaired(1);

	for (int i = 0; i < 11; ++i)
		a.attack("target");

	return 0;
}
