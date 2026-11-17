#include "ClapTrap.hpp"

#include <iostream>
#include <string>

int main(void)
{
	std::cout << "==== Test: finish energy ====" << std::endl;
	{
		ClapTrap bob("Bob");
		for (int i = 0; i < 11; i++)
			bob.attack("a target");
	}
	std::cout << std::endl << "==== Test: fatal hit ====" << std::endl;
	{
		ClapTrap raph("Raph");
		raph.takeDamage(4);
		raph.takeDamage(3);
		raph.takeDamage(50);
	}
	std::cout << std::endl << "==== Test: dead robot ====" << std::endl;
	{
		ClapTrap adem("Adem");
		adem.takeDamage(10);
		adem.attack("raph");
		adem.beRepaired(5);
		adem.takeDamage(5);
	}
	std::cout << std::endl << "==== Test: copies ====" << std::endl;
	{
		ClapTrap romain("Romain");
		ClapTrap john(romain);
		ClapTrap jim = romain;
		ClapTrap june;
		june = romain;
		std::cout << std::endl << "romain is damaged" << std::endl;
		romain.takeDamage(9);
		std::cout << std::endl << "everyone takes 5 damage" << std::endl;
		std::cout << "romain: ";
		romain.takeDamage(5);
		std::cout << "john: ";
		john.takeDamage(5);
		std::cout << "jim: ";
		jim.takeDamage(5);
		std::cout << "june: ";
		june.takeDamage(5);
	}
	return (0);
}