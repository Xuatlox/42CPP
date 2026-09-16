#include "Character.hpp"
#include <iostream>
#include "AMateria.hpp"

Character::Character() : _name("default"), _inventory()
{
	std::cout << "Character default constructor called" << std::endl;
}

Character::Character(std::string const &name) : _name(name), _inventory()
{
	std::cout << "Character string constructor called" << std::endl;
}

Character::~Character()
{
	std::cout << "Character destructor called" << std::endl;
	int	i = 0;
	while (i < 4)
	{
		if (_inventory[i])
			delete _inventory[i];
		++i;
	}
}

Character::Character(Character const& other) : _name(other._name)
{
	std::cout << "Character copy constructor called" << std::endl;
	int i = 0;
	while (i < 4)
	{
		if (other._inventory[i])
			_inventory[i] = other._inventory[i]->clone();
		else
			_inventory[i] = NULL;
		++i;
	}
}

Character& Character::operator=(Character const &other)
{
	std::cout << "Character assignment operator called" << std::endl;
	if (this != &other)
	{
		_name = other._name;
		int	i = 0;
		while (i < 4)
		{
			if (_inventory[i])
			{
				delete _inventory[i];
				_inventory[i] = NULL;
			}
			++i;
		}
		i = 0;
		while (i < 4)
		{
			if (other._inventory[i])
				_inventory[i] = other._inventory[i]->clone();
			++i;
		}
	}
	return *this;
}

std::string const &Character::getName() const
{
	return _name;
}

void Character::equip(AMateria* m)
{
	if (!m)
	{
		std::cout << "Invalid materia to equip()" << std::endl;
		return ;
	}
	std::cout << _name << " has equipped a materia of type " << m->getType() << std::endl;
	int	i = 0;
	while (_inventory[i])
		++i;
	_inventory[i] = m;
}

void Character::unequip(int idx)
{
	if (0 > idx || idx >= 4)
	{
		std::cout << "Index out of range for unequip()" << std::endl;
		return ;
	}
	if (!_inventory[idx])
	{
		std::cout << _name << " already has no materia equipped in this slot" << std::endl;
		return ;
	}
	_inventory[idx] = NULL;
	std::cout << _name << " has unequipped its materia at index" << idx << std::endl;
}

void Character::use(int idx, ICharacter &target)
{
	if (0 > idx || idx >= 4)
	{
		std::cout << "Index out of range for use()" << std::endl;
		return ;
	}
	if (!_inventory[idx])
	{
		std::cout << "Nothing inside this inventory slot" << std::endl;
		return ;
	}
	_inventory[idx]->use(target);
}
