# include "Animal.hpp"
# include "Dog.hpp"
# include "Cat.hpp"
# include "WrongAnimal.hpp"
# include "WrongCat.hpp"
# include <iostream>
# include <string>

static void introduce(const Animal &a)
{
	std::cout << a.getType() << " ";
	a.makeSound();
}

int main()
{
	{
		std::cout << "=============== Test 1 ===============\n";
		const Animal *d = new Dog();
		const Animal *c = new Cat();

		std::cout << "d is a: " << d->getType() << "\n";
		std::cout << "c is a: " << c->getType() << "\n";
		d->makeSound();
		c->makeSound();
		delete d;
		delete c;
	}
	std::cout << "=============== End of Test 1 ===============\n";
	// {
	// 	std::cout << "=============== Test 2 ===============\n";
	// 	Animal a;

	// 	std::cout << "a is a: " << a.getType() << "\n";
	// 	a.makeSound();
	// }
	// std::cout << "=============== End of Test 2 ===============\n";
	{
		std::cout << "=============== Test 3 ===============\n";
		WrongAnimal *a = new WrongCat();

		std::cout << "a is a: " << a->getType() << "\n";
		a->makeSound();
		delete a;
	}
	std::cout << "=============== End of Test 3 ===============\n";
	{
		std::cout << "=============== Test 4 ===============\n";
		WrongCat c;

		std::cout << "c is a: " << c.getType() << "\n";
		c.makeSound();
	}
	std::cout << "=============== End of Test 4 ===============\n";
	{
		std::cout << "=============== Test 5 ===============\n";
		Dog a;
		Dog b(a);

		std::cout << "a is a: " << a.getType() << "\n";
		std::cout << "b is a: " << b.getType() << "\n";
		a.makeSound();
		b.makeSound();
	}
	std::cout << "=============== End of Test 5 ===============\n";
	// {
	// 	std::cout << "=============== Test 6 ===============\n";
	// 	Animal a;
	// 	Dog d;

	// 	a = d;

	// 	std::cout << "a is a: " << a.getType() << "\n";
	// 	std::cout << "d is a: " << d.getType() << "\n";
	// 	a.makeSound();
	// 	d.makeSound();
	// }
	// std::cout << "=============== End of Test 6 ===============\n";
	{
		std::cout << "=============== Test 7 ===============\n";
		Cat a;
		Cat b(a);

		std::cout << "a is a: " << a.getType() << "\n";
		std::cout << "b is a: " << b.getType() << "\n";
		a.makeSound();
		b.makeSound();
	}
	std::cout << "=============== End of Test 7 ===============\n";
	// {
	// 	std::cout << "=============== Test 8 ===============\n";
	// 	Animal a;
	// 	Cat c;

	// 	a = c;

	// 	std::cout << "a is a: " << a.getType() << "\n";
	// 	std::cout << "c is a: " << c.getType() << "\n";
	// 	a.makeSound();
	// 	c.makeSound();
	// }
	// std::cout << "=============== End of Test 8 ===============\n";
	{
		std::cout << "=============== Test 9 ===============\n";
		Animal *p[4];
		
		for (int i = 0; i < 4; i++)
		{
			if (i < 2)
				p[i] = new Dog();
			else 
				p[i] = new Cat();
		}

		for (int i = 0; i < 4; i++)
		{
			std::cout << p[i]->getType() << " ";
			p[i]->makeSound();
		}
		for (int i = 0; i < 4; i++)
			delete p[i];
	}
	std::cout << "=============== End of Test 9 ===============\n";
	{
		std::cout << "=============== Test 10 ===============\n";
		Cat c;
		Dog d;
		Animal *p = new Dog();

		introduce(c);
		introduce(d);
		introduce(*p);
		delete p;
	}
	std::cout << "=============== End of Test 10 ===============\n";
	{
		std::cout << "=============== Test 11 ===============\n";
		Dog a;
		for (int i = 0; i < 4; i++)
			a.setIdea(i, "chase ball");
		a.setIdea(3, "sleep");
		for (int i = 0; i < 4; i++)
			std::cout << i << " idea: " << a.getIdea(i) << "\n";
	}
	std::cout << "=============== End of Test 11 ===============\n";
	{
		std::cout << "=============== Test 12 ===============\n";
		Dog a;
		for (int i = 0; i < 4; i++)
			a.setIdea(i, "chase ball");
		a.setIdea(3, "sleep");
		for (int i = 0; i < 4; i++)
			std::cout << i << " idea: " << a.getIdea(i) << "\n";
	}
	std::cout << "=============== End of Test 12 ===============\n";
	return 0;
}
