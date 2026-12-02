/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 18:39:19 by ealles            #+#    #+#             */
/*   Updated: 2026/03/05 17:11:10 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

Harl::Harl(){}


Harl::~Harl(){}

void	Harl::complain(std::string level)
{
	typedef void	(Harl::*lul)();

	const std::string levels[] = {"debug", "info", "warning", "error"};
	const lul fun[] = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};
	for(int i = 0; i != 4; i++)
	{
		if (level == levels[i])
		{
			(this->*fun[i])();
			return ;
		}
	}
	std::cout << "Uknown level" << std::endl;
}
void	Harl::debug(void)
{
	std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-specialketchup burger. I really do!" << std::endl;
}

void	Harl::info(void)
{
	std::cout << "I cannot believe adding extra bacon costs more money. You didn’t putenough bacon in my burger! If you did, I wouldn’t be asking for more!" << std::endl;
}

void	Harl::warning(void)
{
	std::cout << "I think I deserve to have some extra bacon for free. I’ve been coming foryears, whereas you started working here just last month." << std::endl;
}

void	Harl::error(void)
{
	std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl;
}
