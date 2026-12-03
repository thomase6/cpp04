# include "Dog.hpp"
# include <iostream>

Dog::Dog() : Animal(), brain(new Brain())
{
	type = "Dog";
	if (VERBOSE)
		std::cout << "Dog constructor called\n";
}

Dog::~Dog()
{
	if (VERBOSE)
		std::cout << "Dog destructor called\n";
	delete brain;
}

Dog::Dog(const Dog &other) : Animal(other), brain(new Brain(*other.brain))
{
	if (VERBOSE)
		std::cout << "Dog copy constructor called\n";
}

Dog &Dog::operator=(const Dog &other)
{
	if (VERBOSE)
		std::cout << "Dog copy assignment operator called\n";
	if (this != &other)
	{
		Animal::operator=(other);
		*brain = *other.brain;
	}
	return *this;
}

void Dog::makeSound() const
{
	std::cout << "Woof!\n";
}

void Dog::setIdea(int index, const std::string &idea)
{
	brain->setIdea(index, idea);
}

std::string Dog::getIdea(int index) const
{
	return brain->getIdea(index);
}
