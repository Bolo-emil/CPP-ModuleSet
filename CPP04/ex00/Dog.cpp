#include "Dog.hpp"

Dog::Dog() {
	std::cout << "Dog Constructor called\n";
	type = "Dog";
}

Dog::Dog(const Dog& other) {
	std::cout << "Dog Copy constructor called\n";
	*this = other;
}

Dog& Dog::operator=(const Dog& other)
{
	std::cout << "Dog Copy assignment operator called\n";
	if(this != &other)
	{
		type = other.type;
	}
	return (*this);
}

Dog::~Dog() {
	std::cout << "Dog Destructor called\n";
}

void	Dog::makeSound() const {
	std::cout << "woof" << std::endl;
}
