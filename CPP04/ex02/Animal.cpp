#include "Animal.hpp"

Animal::Animal() : type("animal") {
	std::cout << "Constructor called" << std::endl;
}

Animal::Animal(const Animal& other) {
	std::cout << "Copy consturctor called\n";
	*this = other;
}

Animal& Animal::operator=(const Animal& other)
{
	std::cout << "Copy assignment operator called\n";
	if(this != &other)
	{
		type = other.type;
	}
	return (*this);
}

Animal::~Animal()
{
	std::cout << "Destructor called\n";
}

void	Animal::makeSound(void) const {
	std::cout << "Animal sound" << std::endl;
}

const std::string& Animal::getType(void) const
{
	return (type);
}
