/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 18:37:46 by ealles            #+#    #+#             */
/*   Updated: 2026/03/02 15:44:50 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(std::string na)
{
	name = na;
	W = NULL;
}

HumanB::~HumanB()
{}

void	HumanB::setWeapon(Weapon& w)
{
	W = &w;
}

void	HumanB::attack()
{
	if (W == NULL)
		std::cout << name << " attacks with their fist" << std::endl;
	else
		std::cout << name << " attacks with their " << W->getType() << std::endl;
}
