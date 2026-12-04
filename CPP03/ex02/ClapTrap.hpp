/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 21:50:14 by ealles            #+#    #+#             */
/*   Updated: 2026/04/01 14:45:20 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

#include <cstdlib>
#include <string>
#include <cctype>
#include <iostream>

class ClapTrap
{
	protected:
		std::string name;
		int	hitpoints;
		int energypoints;
		int attackdamage;
	public:
		ClapTrap();
		ClapTrap(const ClapTrap &F);
		ClapTrap& operator = (const ClapTrap &F);
		~ClapTrap();
		ClapTrap(std::string n);
		ClapTrap( unsigned int hp, unsigned int ep, unsigned int ad, std::string name);
		void attack(const std::string& target);
		void takeDamage(unsigned int amount);
		void beRepaired(unsigned int amount);
};


#endif