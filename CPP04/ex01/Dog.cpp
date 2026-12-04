#include "Dog.hpp"

Dog::Dog() {
	std::cout << "Dog Constructor called\n";
	type = "Dog";
	mybrain = new Brain;
}

Dog::Dog(const Dog& other) {
	std::cout << "Dog Copy consturctor called\n";
	*this = other;
}

Dog& Dog::operator=(const Dog& other)
{
	std::cout << "Dog Copy assignment operator called\n";
	if(this != &other)
	{
		type = other.type;
		mybrain = new Brain(*other.mybrain);
	}
	return (*this);
}

Dog::~Dog() {
	std::cout << "Dog Destructor called\n";
	delete mybrain;
}

void	Dog::makeSound() const {
	std::cout << "woof" << std::endl;
}

void	Dog::setIdea(int i, std::string lol) {
	mybrain->setIdea(i, lol);
}

std::string	Dog::getIdea(int i) {
	return(mybrain->getIdea(i));
}
