#include "Dog.h"
#include "Cat.h"
#include <iostream>

int main()
{
	Animal *animals[6] = {new Dog, new Cat, new Dog, new Cat, new Dog, new Cat};

	const Animal* dog = new Dog();
	const Animal* cat = new Cat();
	delete dog;
	delete cat;
	std::cout << std::endl;

	for (int i = 0; i < 6; i++)
		delete animals[i];
	std::cout << std::endl;

	Dog	basic;
	{
		Dog tmp = basic;
	}

	return 0;
}
