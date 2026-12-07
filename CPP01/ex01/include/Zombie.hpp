/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 18:33:26 by ealles            #+#    #+#             */
/*   Updated: 2026/02/09 20:26:13 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cstdlib>
#include <string>
#include <cctype>
#include <iostream>

class Zombie
{
	public:
		Zombie();
		~Zombie();
		void	nameZ(std::string nam);
		void	annonce(void);
	private:
		std::string	name;
};

Zombie *zombieHorde(int N, std::string name);