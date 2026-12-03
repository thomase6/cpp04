# include "Cat.hpp"
# include <iostream>

Cat::Cat() : Animal(), brain(new Brain())
{
	type = "Cat";
	if (VERBOSE)
		std::cout << "Cat constructor called\n";
}

Cat::~Cat()
{
	if (VERBOSE)
		std::cout << "Cat destructor called\n";
	delete brain;
}

Cat::Cat(const Cat &other) : Animal(other), brain(new Brain(*other.brain))
{
	if (VERBOSE)
		std::cout << "Cat copy constructor called\n";
}

Cat &Cat::operator=(const Cat &other)
{
	if (VERBOSE)
		std::cout << "Cat copy assignment operator called\n";
	if (this != &other)
	{
		Animal::operator=(other);
		*brain = *other.brain;
	}
	return *this;
}

void Cat::makeSound() const
{
	std::cout << "Meow!\n";
}

void Cat::setIdea(int index, const std::string &idea)
{
	brain->setIdea(index, idea);
}

std::string Cat::getIdea(int index) const
{
	return brain->getIdea(index);
}
