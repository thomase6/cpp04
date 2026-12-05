# include "WrongAnimal.hpp"
# include <iostream>

WrongAnimal::WrongAnimal() : type("WrongAnimal")
{
	if (VERBOSE)
		std::cout << "WrongAnimal constructor called\n";
}

WrongAnimal::~WrongAnimal()
{
	if (VERBOSE)
		std::cout << "WrongAnimal destructor called\n";
}

WrongAnimal::WrongAnimal(const WrongAnimal &other) : type(other.type)
{
	if (VERBOSE)
		std::cout << "WrongAnimal copy constructor called\n";
}

WrongAnimal &WrongAnimal::operator=(const WrongAnimal &other)
{
	if (VERBOSE)
		std::cout << "WrongAnimal copy assignment operator called\n";
	if (this != &other)
		this->type = other.type;
	return *this;
}

void WrongAnimal::makeSound() const
{
	std::cout << "*unholy animal sound*\n";
}

std::string WrongAnimal::getType() const
{
	return type;
}
