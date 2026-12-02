/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 18:52:28 by ealles            #+#    #+#             */
/*   Updated: 2026/03/02 15:42:17 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(std::string ll)
{
	setType(ll);
}

Weapon::~Weapon()
{}

const std::string& Weapon::getType()
{
	return (type);
}
void	Weapon::setType(std::string set)
{
	type = set;
}
