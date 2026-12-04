/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/01 15:59:40 by ealles            #+#    #+#             */
/*   Updated: 2026/04/01 16:03:15 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap(100, 100, 30, "bot") {
	std::cout << "FragTrap Default constructor called" << std::endl;
}

FragTrap::FragTrap(const FragTrap &F) : ClapTrap(F.hitpoints, F.energypoints, F.attackdamage, F.name) {
	std::cout << "FragTrap Copy constructor called" << std::endl;
}

FragTrap &FragTrap::operator=(const FragTrap &F) {
	std::cout << "FragTrap Copy assignment operator called" << std::endl;
	if (this != &F)
	{
		this->name = F.name;
		this->hitpoints = F.hitpoints;
		this->energypoints = F.energypoints;
		this->attackdamage = F.attackdamage;
	}
	return *this;
}

FragTrap::~FragTrap() {
	std::cout << "FragTrap " << name << " destructor called" << std::endl;
}

FragTrap::FragTrap(std::string n) : ClapTrap(100, 100, 30, n) {
	std::cout << "FragTrap Default constructor called" << std::endl;
}

void	FragTrap::highFivesGuys(void) {
	std::cout << "FragTrap wants to highfive :}" << std::endl;
}

void	FragTrap::attack(const std::string& target) {
	if (hitpoints > 0 && energypoints > 0)
	{
		energypoints--;
		std::cout << "FragTrap " << name << " attacks " << target << ", causing " << attackdamage << " points of damage!" << std::endl;
	}
	else
		std::cout << "FragTrap " << name << " can't attack" << std::endl;
}