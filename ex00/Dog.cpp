# include "Dog.hpp"
# include <iostream>

Dog::Dog() : Animal()
{
	type = "Dog";
	if (VERBOSE)
		std::cout << "Dog constructor called\n";
}

Dog::~Dog()
{
	if (VERBOSE)
		std::cout << "Dog destructor called\n";
}

Dog::Dog(const Dog &other) : Animal(other)
{
	if (VERBOSE)
		std::cout << "Dog copy constructor called\n";
}

Dog &Dog::operator=(const Dog &other)
{
	if (VERBOSE)
		std::cout << "Dog copy assignment operator called\n";
	if (this != &other)
		Animal::operator=(other);
	return *this;
}

void Dog::makeSound() const
{
	std::cout << "Dog: Woof!\n";
}
