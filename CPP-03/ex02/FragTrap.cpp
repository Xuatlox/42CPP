#include "FragTrap.hpp"
#include <iostream>

FragTrap::FragTrap() {
	std::cout << "New default FragTrap created!" << std::endl;
	hitPoints = 100;
	energyPoints = 100;
	attackDamage = 30;
}

FragTrap::FragTrap(std::string const &name) : ClapTrap(name) {
	std::cout << "New FragTrap " << name << " created!" << std::endl;
	hitPoints = 100;
	energyPoints = 100;
	attackDamage = 30;
}

FragTrap::FragTrap(FragTrap const &other) : ClapTrap(other){
	name = other.name;
	hitPoints = other.hitPoints;
	energyPoints = other.energyPoints;
	attackDamage = other.attackDamage;
	std::cout << "FragTrap " << name << " copied!" << std::endl;
}

FragTrap &FragTrap::operator=(FragTrap const &other) {
	if (this != &other) {
		name = other.name;
		hitPoints = other.hitPoints;
		energyPoints = other.energyPoints;
		attackDamage = other.attackDamage;
	}
	std::cout << "FragTrap " << name << " assigned!" << std::endl;
	return *this;
}

FragTrap::~FragTrap() {
	std::cout << "FragTrap " << name << " destroyed!" << std::endl;
}

void FragTrap::highFivesGuys() {
	std::cout << "FragTrap " << name << " is ready for high-fives." << std::endl;
}
