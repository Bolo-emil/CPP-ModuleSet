/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 14:38:34 by ealles            #+#    #+#             */
/*   Updated: 2026/04/06 18:37:46 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain()
{
	std::cout << "Brain Constructor called\n";
}

Brain::Brain(const Brain& other) {
	std::cout << "Brain Copy consturctor called\n";
	*this = other;
}

Brain& Brain::operator=(const Brain& other)
{
	std::cout << "Brain Copy assignment operator called\n";
	if(this != &other)
	{
		for (int i = 0; i < 100; i++)
			this->ideas[i] = other.ideas[i];
	}
	return (*this);
}

Brain::~Brain() {
	std::cout << "Brain Destructor called\n";
}

void	Brain::setIdea(int i, std::string lol) {
	ideas[i] = lol;
}

std::string	Brain::getIdea(int i) {
	return (ideas[i]);
}
