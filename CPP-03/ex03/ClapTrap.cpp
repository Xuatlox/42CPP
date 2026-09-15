#include "ClapTrap.hpp"
#include <iostream>

ClapTrap::ClapTrap() : name("Bob"), hitPoints(10), energyPoints(10), attackDamage(0) {
	std::cout << "ClapTrap default constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string const &name) : name(name), hitPoints(10),
	energyPoints(10), attackDamage(0) {
	std::cout << "ClapTrap constructor called" << std::endl;
}

ClapTrap::ClapTrap(ClapTrap const &other) : name(other.name), hitPoints(other.hitPoints),
	energyPoints(other.energyPoints), attackDamage(other.attackDamage)
{
	std::cout << "ClapTrap copy constructor called" << std::endl;
}

ClapTrap &ClapTrap::operator=(ClapTrap const &other) {
	std::cout << "ClapTrap operator '=' constructor called" << std::endl;
	if (this != &other)
	{
		name = other.name;
		hitPoints = other.hitPoints;
		energyPoints = other.energyPoints;
		attackDamage = other.attackDamage;
	}
	return *this;
}

ClapTrap::~ClapTrap() {
	std::cout << "ClapTrap destructor called" << std::endl;
}

void ClapTrap::attack(const std::string &target) {
	if (energyPoints > 0 && hitPoints > 0) {
		std::cout << "ClapTrap " << name << " attacks " << target << ", causing ";
		std::cout << attackDamage << " points of damage" << std::endl;
		--energyPoints;
	}
	else if (hitPoints > 0)
		std::cout << "Claptrap " << name << " has no energy left to attack." << std::endl;
	else
		std::cout << "Claptrap " << name << " has no hit points left to attack." << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount) {
	if (energyPoints > 0 && hitPoints > 0) {
		std::cout << "ClapTrap " << name << " gains " << amount << " hit points back" << std::endl;
		hitPoints += amount;
		--energyPoints;
		std::cout << "ClapTrap " << name << " has now " << hitPoints << " hit points left." << std::endl;
	}
	else if (hitPoints > 0)
		std::cout << "Claptrap " << name << " has no energy left to be repaired." << std::endl;
	else
		std::cout << "Claptrap " << name << " has no hit points left to be repaired." << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount) {
	std::cout << "ClapTrap " << name << " loses " << amount << " hit points." << std::endl;
	hitPoints -= amount;
	std::cout << "ClapTrap " << name << " has now " << hitPoints << " hit points left." << std::endl;
}
