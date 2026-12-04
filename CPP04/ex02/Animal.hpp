#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <cstdlib>
#include <string>
#include <cctype>
#include <iostream>

class Animal
{
	public:
		Animal();
		Animal(const Animal& other);
		Animal& operator=(const Animal& other);
		virtual ~Animal();
		virtual void	makeSound(void) const = 0;
		const std::string& getType(void) const;
	protected:
		std::string type;
};

#endif
