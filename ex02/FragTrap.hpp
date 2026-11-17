#ifndef FRAGTRAP_H
#define FRAGTRAP_H
#include "ClapTrap.hpp"

#include <string>
class FragTrap : public ClapTrap{
	public:
	FragTrap(void);
	FragTrap(std::string name);
	FragTrap(const FragTrap &other);
	FragTrap &operator=(const FragTrap &other);
	~FragTrap(void);

	void attack(const std::string &target);
	void highFivesGuys(void);
};

#endif
