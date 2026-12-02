/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 18:37:20 by ealles            #+#    #+#             */
/*   Updated: 2026/02/11 17:40:49 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cstdlib>
#include <string>
#include <cctype>
#include <iostream>
#include "Weapon.hpp"

class HumanA
{
	public:
		HumanA(std::string na, Weapon& nw);
		~HumanA();
		void	attack();
	private:
		std::string name;
		Weapon&	W;
};