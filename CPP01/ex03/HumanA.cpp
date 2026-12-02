/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 18:37:06 by ealles            #+#    #+#             */
/*   Updated: 2026/02/11 17:40:44 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(std::string na, Weapon& nw) : name(na), W(nw)
{}

HumanA::~HumanA()
{}

void	HumanA::attack()
{
	std::cout << name << " attacks with their " << W.getType() << std::endl;
}
