# include "Brain.hpp"
# include <iostream>

Brain::Brain()
{
	if (VERBOSE)
		std::cout << "Brain constructor called\n";
}

Brain::~Brain()
{
	if (VERBOSE)
		std::cout << "Brain destructor called\n";
}

Brain::Brain(const Brain &other)
{
	if (VERBOSE)
		std::cout << "Brain copy constructor called\n";
	for (int i = 0; i < 100; i++)
		this->ideas[i] = other.ideas[i];
}

Brain &Brain::operator=(const Brain &other)
{
	if (VERBOSE)
		std::cout << "Brain copy assignment operator called\n";
	if (this != &other)
	{
		for (int i = 0; i < 100; i++)
			this->ideas[i] = other.ideas[i];
	}
	return *this;
}

void Brain::setIdea(int index, const std::string &idea)
{
	if (index < 0 || index >= 100)
	{
		std::cout << "ERROR: idea index out of range.\n";
		return ;
	}
	this->ideas[index] = idea;
}

std::string Brain::getIdea(int index) const
{
	if (index < 0 || index >= 100)
	{
		std::cout << "ERROR: idea index out of range.\n";
		return std::string();
	}
	return this->ideas[index];
}
