# include "Cat.hpp"
# include <iostream>

Cat::Cat() : Animal()
{
	type = "Cat";
	if (VERBOSE)
		std::cout << "Cat constructor called\n";
}

Cat::~Cat()
{
	if (VERBOSE)
		std::cout << "Cat destructor called\n";
}

Cat::Cat(const Cat &other) : Animal(other)
{
	if (VERBOSE)
		std::cout << "Cat copy constructor called\n";
}

Cat &Cat::operator=(const Cat &other)
{
	if (VERBOSE)
		std::cout << "Cat copy assignment operator called\n";
	if (this != &other)
		Animal::operator=(other);
	return *this;
}

void Cat::makeSound() const
{
	std::cout << "Cat: Meow!\n";
}
