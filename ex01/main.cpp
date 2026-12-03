# include "Animal.hpp"
# include "Dog.hpp"
# include "Cat.hpp"
# include "WrongAnimal.hpp"
# include "WrongCat.hpp"
# include <iostream>
# include <string>

int main()
{
	{
		std::cout << "=============== Test 1 ===============\n";
		Animal *p[4];
		for (int i = 0; i < 4; i++)
		{
			if (i < 2)
				p[i]=new Dog();
			else
				p[i] = new Cat();
		}
		for (int i = 0; i < 4; i++)
			delete p[i];
	}
	std::cout << "=============== End of Test 1 ===============\n";
	{
		std::cout << "=============== Test 2 ===============\n";
		Dog a;
		a.setIdea(0, "chase ball");
		Dog b(a);
		std::cout << "a idea before changing a: " << a.getIdea(0) << "\n";
		std::cout << "b idea before changing a: " << b.getIdea(0) << "\n";
		a.setIdea(0, "SQUIRREL!");
		std::cout << "a idea: " << a.getIdea(0) << "\n";
		std::cout << "b idea: " << b.getIdea(0) << "\n";
	}
	std::cout << "=============== End of Test 2 ===============\n";
	{
		std::cout << "=============== Test 3 ===============\n";
		Dog a;
		Dog b;
		a.setIdea(0, "chase ball");
		b.setIdea(0, "sleep");
		std::cout << "a idea: " << a.getIdea(0) << "\n";
		std::cout << "b idea: " << b.getIdea(0) << "\n";		
		b = a;
		std::cout << "a idea: " << a.getIdea(0) << "\n";
		std::cout << "b idea: " << b.getIdea(0) << "\n";
		a.setIdea(0, "SQUIRREL");
		std::cout << "a idea: " << a.getIdea(0) << "\n";
		std::cout << "b idea: " << b.getIdea(0) << "\n";
	}
	std::cout << "=============== End of Test 3 ===============\n";
	{
		std::cout << "=============== Test 4 ===============\n";
		Cat a;
		a.setIdea(0, "Clean fur");
		Cat b(a);
		std::cout << "a idea before changing a: " << a.getIdea(0) << "\n";
		std::cout << "b idea before changing a: " << b.getIdea(0) << "\n";
		a.setIdea(0, "BIRD!");
		std::cout << "a idea: " << a.getIdea(0) << "\n";
		std::cout << "b idea: " << b.getIdea(0) << "\n";
	}
	std::cout << "=============== End of Test 4 ===============\n";
	{
		std::cout << "=============== Test 5 ===============\n";
		Cat a;
		Cat b;
		a.setIdea(0, "Clean fur");
		b.setIdea(0, "sleep");
		std::cout << "a idea: " << a.getIdea(0) << "\n";
		std::cout << "b idea: " << b.getIdea(0) << "\n";		
		b = a;
		std::cout << "a idea: " << a.getIdea(0) << "\n";
		std::cout << "b idea: " << b.getIdea(0) << "\n";
		a.setIdea(0, "BIRD!");
		std::cout << "a idea: " << a.getIdea(0) << "\n";
		std::cout << "b idea: " << b.getIdea(0) << "\n";
	}
	std::cout << "=============== End of Test 5 ===============\n";
	{
		std::cout << "=============== Test 6 ===============\n";
		Dog a;
		a.setIdea(0, "chase ball");
		{
			Dog b(a);
		}
		std::cout << "a idea: " << a.getIdea(0) << "\n";
	}
	std::cout << "=============== End of Test 6 ===============\n";
	{
		std::cout << "=============== Test 7 ===============\n";
		Dog a;
		a.setIdea(0, "chase ball");
		a = a;
		std::cout << "a idea: " << a.getIdea(0) << "\n";
	}
	std::cout << "=============== End of Test 7 ===============\n";
	{
		std::cout << "=============== Test 8 ===============\n";
		Dog a;
		for (int i = 0; i < 100; i++)
			a.setIdea(i, "chase ball");
		for (int i = 0; i < 100; i++)
			std::cout << i << " idea: " << a.getIdea(i) << "\n";
		a.setIdea(-1, "chase ball");
		a.setIdea(100, "chase ball");
	}
	std::cout << "=============== End of Test 8 ===============\n";

	return 0;
}
