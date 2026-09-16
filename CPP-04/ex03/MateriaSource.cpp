#include "MateriaSource.hpp"
#include <iostream>

MateriaSource::MateriaSource() : _storage()
{
	std::cout << "MateriaSource default constructor called" << std::endl;
}

MateriaSource::MateriaSource(MateriaSource const &other)
{
	std::cout << "MateriaSource copy constructor called" << std::endl;
	int	i = 0;
	while (i < 4)
	{
		if (other._storage[i])
			_storage[i] = other._storage[i]->clone();
		else
			_storage[i] = NULL;
		++i;
	}
}

MateriaSource& MateriaSource::operator=(MateriaSource const &other)
{
	std::cout << "MateriaSource assignment operator called" << std::endl;
	if (this != &other)
	{
		int	i = 0;
		while (i < 4)
		{
			if (_storage[i])
				delete _storage[i];
			_storage[i] = NULL;
			++i;
		}
		i = 0;
		while (i < 4)
		{
			if (other._storage[i])
				_storage[i] = other._storage[i]->clone();
			++i;
		}
	}
	return *this;
}

MateriaSource::~MateriaSource()
{
	std::cout << "MateriaSource destructor called" << std::endl;
	int	i = 0;
	while (i < 4)
	{
		if (_storage[i])
			delete _storage[i];
		++i;
	}
}

void MateriaSource::learnMateria(AMateria *other)
{
	if (!other)
	{
		std::cout << "Invalid materia for learnMateria()" << std::endl;
		return ;
	}
	std::cout << "MateriaSource has learned a new materia of type " << other->getType() << std::endl;
	int	i = 0;
	while (_storage[i])
		++i;
	_storage[i] = other;
}

AMateria* MateriaSource::createMateria(std::string const &type)
{
	std::cout << "MateriaSource tried to create a new materia of type " << type << std::endl;
	int	i = 0;
	while (i < 4)
	{
		if (_storage[i] && _storage[i]->getType() == type)
			return _storage[i]->clone();
		++i;
	}
	return NULL;
}
