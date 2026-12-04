/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 14:23:05 by ealles            #+#    #+#             */
/*   Updated: 2026/04/06 18:58:39 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat() {
	std::cout << "WrongCat Constructor called\n";
	type = "WrongCat";
}

WrongCat::WrongCat(const WrongCat& other) {
	std::cout << "WrongCat Copy consturctor called\n";
	*this = other;
}

WrongCat& WrongCat::operator=(const WrongCat& other) {
	std::cout << "WrongCat Copy assignment operator called\n";
	if(this != &other)
	{
		type = other.type;
	}
	return (*this);
}

WrongCat::~WrongCat() {
	std::cout << "WrongCat Destructor called\n";
}

void	WrongCat::makeSound() const {
	std::cout << "wrong meow" << std::endl;
}
