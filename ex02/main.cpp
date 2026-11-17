#include "ClapTrap.hpp"
#include "FragTrap.hpp"
#include "ScavTrap.hpp"

#include <iostream>
#include <string>

int main(void)
{
	std::cout << "==== Test: construction and destruction only ====" << std::endl;
	{
		FragTrap bob("Bob");
	}
	std::cout << std::endl << "==== Test: ClapTrap vs FragTrap ====" << std::endl;
	{
		ClapTrap clap("Clappus");
		FragTrap frag("Fraggus");
		clap.attack("a target");
		frag.attack("a target");
	}
	std::cout << std::endl << "==== Test: ScavTrap vs FragTrap ====" << std::endl;
	{
		ScavTrap scav("Scavus");
		FragTrap frag("Fraggus");
		scav.attack("a target");
		frag.attack("a target");
	}
	std::cout << std::endl << "==== Test: FragTrap and high five request ====" << std::endl;
	{
		FragTrap adem("Adem");
		adem.takeDamage(50);
		adem.beRepaired(20);
		adem.highFivesGuys();
		adem.takeDamage(100);
		adem.attack("somebody");
	}
	std::cout << std::endl << "==== Test: copies ====" << std::endl;
	{
		FragTrap original("Romain");
		FragTrap copy(original);
		FragTrap assigned;
		assigned = original;
	}
	return (0);
}