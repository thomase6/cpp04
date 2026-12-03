# include "Animal.hpp"
# include <iostream>

Animal::Animal() : type("Animal")
{
	if (VERBOSE)
		std::cout << "Animal constructor called\n";
}

Animal::~Animal()
{
	if (VERBOSE)
		std::cout << "Animal destructor called\n";
}

Animal::Animal(const Animal &other) : type(other.type)
{
	if (VERBOSE)
		std::cout << "Animal copy constructor called\n";
}

Animal &Animal::operator=(const Animal &other)
{
	if (VERBOSE)
		std::cout << "Animal copy assignment operator called\n";
	if (this != &other)
		this->type = other.type;
	return *this;
}

// void Animal::makeSound() const
// {
// 	std::cout << "*unholy sound*\n";
// }

std::string Animal::getType() const
{
	return type;
}
