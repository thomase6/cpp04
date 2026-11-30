# include "WrongCat.hpp"
# include <iostream>

WrongCat::WrongCat() : WrongAnimal()
{
	type = "WrongCat";
	if (VERBOSE)
		std::cout << "WrongCat constructor called\n";
}

WrongCat::~WrongCat()
{
	if (VERBOSE)
		std::cout << "WrongCat destructor called\n";
}

WrongCat::WrongCat(const WrongCat &other) : WrongAnimal(other)
{
	if (VERBOSE)
		std::cout << "WrongCat copy constructor called\n";
}

WrongCat &WrongCat::operator=(const WrongCat &other)
{
	if (VERBOSE)
		std::cout << "WrongCat copy assignment operator called\n";
	if (this != &other)
		WrongAnimal::operator=(other);
	return *this;
}

void WrongCat::makeSound() const
{
	std::cout << "WrongCat: Meow!\n";
}
