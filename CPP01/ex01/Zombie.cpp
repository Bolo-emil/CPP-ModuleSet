/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 19:12:34 by ealles            #+#    #+#             */
/*   Updated: 2026/02/09 20:26:50 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

void	Zombie::annonce(void)
{
	std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

void	Zombie::nameZ(std::string nam)
{
	name = nam;
}

Zombie::Zombie()
{
}

Zombie::~Zombie()
{
	std::cout << "Zombie: " << name << " got destroyed" << std::endl;
}
