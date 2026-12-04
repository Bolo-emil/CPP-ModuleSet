/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 14:23:46 by ealles            #+#    #+#             */
/*   Updated: 2026/04/06 18:55:06 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() {
	std::cout << "Cat Constructor called\n";
	type = "Cat";
	mybrain = new Brain;
}

Cat::Cat(const Cat& other) {
	std::cout << "Cat Copy consturctor called\n";
	*this = other;
}

Cat& Cat::operator=(const Cat& other) {
	std::cout << "Cat Copy assignment operator called\n";
	if(this != &other)
	{
		type = other.type;
		mybrain = new Brain(*other.mybrain);
	}
	return (*this);
}

Cat::~Cat() {
	std::cout << "Cat Destructor called\n";
	delete mybrain;
}

void	Cat::makeSound() const {
	std::cout << "meow" << std::endl;
}

void	Cat::setIdea(int i, std::string lol) {
	mybrain->setIdea(i, lol);
}

std::string	Cat::getIdea(int i) {
	return(mybrain->getIdea(i));
}
