#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

#include <iostream>
#include <string>

int main(void)
{
	std::cout << "==== Test: construction and destruction only ====" << std::endl;
	{
		ScavTrap bob("Bob");
	}
	std::cout << std::endl << "==== Test: ClapTrap vs ScavTrap ====" << std::endl;
	{
		ClapTrap clap("Clappus");
		ScavTrap scav("Scavus");
		clap.attack("a target");
		scav.attack("a target");
	}
	std::cout << std::endl << "==== Test: ScavTrap + guardGate ====" << std::endl;
	{
		ScavTrap adem("Adem");
		adem.takeDamage(50);
		adem.beRepaired(20);
		adem.guardGate();
		adem.takeDamage(100);
		adem.attack("somebody");
	}
	std::cout << std::endl << "==== Test: copies ====" << std::endl;
	{
		ScavTrap original("Romain");
		ScavTrap copy(original);
		ScavTrap assigned;
		assigned = original;
	}
	return (0);
}