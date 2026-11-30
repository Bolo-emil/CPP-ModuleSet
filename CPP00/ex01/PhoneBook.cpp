/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 10:38:06 by ealles            #+#    #+#             */
/*   Updated: 2026/03/02 15:40:39 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

void	Contact::zerocon()
{
	actie = 0;
}

int	Contact::add()
{
	emptycon();
	std::cout << "New Contact" << std::endl;
	std::cout << "Input First Name:" << std::endl;
	if (!std::getline(std::cin, fname))
		exit(1);
	std::cout << "Input Last Name:" << std::endl;
	if (!std::getline(std::cin, lname))
		exit(1);
	std::cout << "Input Nickname:" << std::endl;
	if (!std::getline(std::cin, nname))
		exit(1);
	std::cout << "Input Phonenumber:" << std::endl;
	if (!std::getline(std::cin, number))
		exit(1);
	std::cout << "Input their Darkest Secret:" << std::endl;
	if (!std::getline(std::cin, dsecret))
		exit(1);
	if (leftempty())
		return (0);
	actie = 1;
	return (1);
}

void	Contact::emptycon()
{
	actie = 0;
	fname.clear();
	lname.clear();
	nname.clear();
	number.clear();
	dsecret.clear();
}

int	Contact::leftempty()
{
	if (fname.empty())
		return (1);
	if (lname.empty())
		return (1);
	if (nname.empty())
		return (1);
	if (number.empty())
		return (1);
	if (dsecret.empty())
		return (1);
	return (0);
}

int	Contact::isactie()
{
	if (actie == 0)
		return (0);
	else 
		return (1);
}

void	search(PhoneBook *p)
{
	int	j = 0;
	int	c = 0;
	while (j < 8)
	{
		if (p->cons[j].isactie() == 0)
		{
			j++;
			c++;
			continue ;
		}
		p->cons[j].display(j);
		j++;
	}
	j = -1;
	if (c > 7)
	{
		std::cout << "No Contacts" << std::endl;
		return ;
	}
	std::cout << "Enter index:" << std::endl;
	if (std::cin >> j && (j >= 0 && j < 8) && !std::cin.fail())
	{
		p->cons[j].displaycon();
		std::cin.clear();
		std::cin.ignore(10000, '\n');
	}
	else
	{
		std::cin.clear();
		std::cin.ignore(10000, '\n');
		std::cout << "Invalid input" << std::endl;
	}

}

void	Contact::displaycon()
{
	if (actie == 0)
	{
		std::cout << "empty Contact" << std::endl;
		return ;
	}
	std::cout << fname << std::endl;
	std::cout << lname << std::endl;
	std::cout << nname << std::endl;
	std::cout << number << std::endl;
	std::cout << dsecret << std::endl;
}

std::string	tr(std::string str)
{
	std::string str2 = str;
	if (str.length() > 10)
	{
		str2 = str2.substr(0, 9);
		str2 += ".";
		return (str2);
	}
	else
		return (str2);
}

void	Contact::display(int index)
{
	std::string fn1 = tr(fname);
	std::string ln1 = tr(lname);
	std::string nn1 = tr(nname);

	std::cout << std::setw(10) << std::right << std::setfill(' ') << index << std::flush;
	std::cout << "|" << std::flush;
	std::cout << std::setw(10) << std::right << std::setfill(' ') << fn1 << std::flush;
	std::cout << "|" << std::flush;
	std::cout << std::setw(10) << std::right << std::setfill(' ') << ln1 << std::flush;
	std::cout << "|" << std::flush;
	std::cout << std::setw(10) << std::right << std::setfill(' ') << nn1 << std::flush;
	std::cout << "|" << std::endl;
}
