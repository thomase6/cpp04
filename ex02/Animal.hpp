#ifndef ANIMAL_HPP
# define ANIMAL_HPP
# ifndef VERBOSE
#  define VERBOSE 1
# endif // VERBOSE

# include <string>

class Animal
{
protected:
	std::string	type;

public:
	Animal();
	virtual ~Animal();
	Animal(const Animal &other);
	Animal &operator=(const Animal &other);

	virtual void	makeSound() const = 0;
	std::string		getType() const;
};

#endif // ANIMAL_HPP
