/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 18:36:53 by ealles            #+#    #+#             */
/*   Updated: 2026/03/02 15:42:02 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON_HPP
# define WEAPON_HPP

#include <cstdlib>
#include <string>
#include <cctype>
#include <iostream>

class Weapon
{
	public:
		const std::string&	getType();
		void	setType(std::string set);
		Weapon(std::string);
		~Weapon();
	private:
		std::string type;
};

#endif