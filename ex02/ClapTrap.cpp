#include "ClapTrap.hpp"

#include <iostream>

ClapTrap::ClapTrap(void) : _name("Unnamed"), _hitPoints(10), _energyPoints(10), _attackDamage(0){
	std::cout << "ClapTrap " << _name << " Default constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string name) : _name(name), _hitPoints(10), _energyPoints(10), _attackDamage(0){
	std::cout << "ClapTrap " << _name << " created" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &other) : _name(other._name), _hitPoints(other._hitPoints), _energyPoints(other._energyPoints), _attackDamage(other._attackDamage){
	std::cout << "ClapTrap " << _name << " created by copy" << std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other){
	if (this != &other)
	{
		_name = other._name;
		_hitPoints = other._hitPoints;
		_energyPoints = other._energyPoints;
		_attackDamage = other._attackDamage;
	}
	std::cout << "ClapTrap " << _name << " assigned from " << other._name << std::endl;
	return (*this);
}

ClapTrap::~ClapTrap(void){
	std::cout << "ClapTrap " << _name << " destroyed" << std::endl;
}

void ClapTrap::attack(const std::string &target){
	if (_hitPoints == 0)
	{
		std::cout << "ClapTrap " << _name << " can't attack: Dead ClapTrap" << std::endl;
		return ;
	}
	if (_energyPoints == 0)
	{
		std::cout << "ClapTrap " << _name << " Not enough energy points left" << std::endl;
		return ;
	}
	_energyPoints -= 1;
	std::cout << "ClapTrap " << _name << " attacks " << target << ", causing " << _attackDamage << " points of damage !" << std::endl;

}

void ClapTrap::takeDamage(unsigned int amount){
	if (_hitPoints == 0)
	{
		std::cout << "ClapTrap " << _name << " can't take damage: Dead ClapTrap" << std::endl;
		return ;
	}
	if (amount >= _hitPoints)
	{
		_hitPoints = 0;
		std::cout << "ClapTrap " << _name << " takes " << amount << " damage and is destroyed!" << std::endl;
		return ;
	}
	_hitPoints -= amount;
	std::cout << "ClapTrap " << _name << " takes " << amount << " points of damage !" << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount){
	if (_hitPoints == 0)
	{
		std::cout << "ClapTrap " << _name << " can't be repaired: Dead ClapTrap" << std::endl;
		return ;
	}
	if (_energyPoints == 0)
	{
		std::cout << "ClapTrap " << _name << " Not enough energy points left" << std::endl;
		return ;
	}
	_hitPoints += amount;
	_energyPoints -= 1;
	std::cout << "ClapTrap " << _name << " repairs itself " << amount << " points of life" << std::endl;
}

