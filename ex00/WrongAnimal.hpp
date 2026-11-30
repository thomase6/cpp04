#ifndef WRONGANIMAL_HPP
# define WRONGANIMAL_HPP
# ifndef VERBOSE
#  define VERBOSE 0
# endif // VERBOSE

# include <string>

class WrongAnimal
{
protected:
	std::string	type;

public:
	WrongAnimal();
	~WrongAnimal();
	WrongAnimal(const WrongAnimal &other);
	WrongAnimal &operator=(const WrongAnimal &other);

	void	makeSound() const;
	std::string	getType() const;
};

#endif // WRONGANIMAL_HPP
