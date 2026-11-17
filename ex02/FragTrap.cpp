#include "FragTrap.hpp"

#include <iostream>
#include <string>
FragTrap::FragTrap(void) : ClapTrap(){
	_hitPoints = 100;
	_energyPoints = 100;
	_attackDamage = 30;
	std::cout << "FragTrap " << _name << " Default created" << std::endl;
}

FragTrap::FragTrap(std::string name) : ClapTrap(name){
	_hitPoints = 100;
	_energyPoints = 100;
	_attackDamage = 30;
	std::cout << "FragTrap " << _name << " created" << std::endl;
}

FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other){
	std::cout << "FragTrap " << _name << " created by copy" << std::endl;
}

FragTrap &FragTrap::operator=(const FragTrap &other){
	if (this != &other)
	{
		ClapTrap::operator=(other);
	}
	std::cout << "FragTrap " << _name << " assigned from " << other._name << std::endl;
	return (*this);
}

FragTrap::~FragTrap(void){
	std::cout << "FragTrap " << _name << " destroyed" << std::endl;
}

void FragTrap::attack(const std::string &target){
	if (_hitPoints == 0)
	{
		std::cout << "FragTrap " << _name << " can't attack: Dead FragTrap" << std::endl;
		return ;
	}
	if (_energyPoints == 0)
	{
		std::cout << "FragTrap " << _name << " Not enough energy points left" << std::endl;
		return ;
	}
	_energyPoints -= 1;
	std::cout << "FragTrap " << _name << " attacks " << target << ", causing " << _attackDamage << " points of damage !" << std::endl;

}

void FragTrap::highFivesGuys(void){
	std::cout << "FragTrap " << _name << " asks for a high five !" << std::endl;
}