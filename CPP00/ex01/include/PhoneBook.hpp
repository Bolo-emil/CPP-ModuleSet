/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 10:39:05 by ealles            #+#    #+#             */
/*   Updated: 2026/02/02 20:53:27 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_H
# define PHONEBOOK_H

#include <cstdlib>
#include <string>
#include <cctype>
#include <iostream>
#include <iomanip>

class Contact
{
	public: ;
		void	zerocon();
		void	displaycon();
		int		add();
		void	display(int index);
		int		isactie();
	private: ;
		int 		actie;
		std::string	fname;
		std::string	lname;
		std::string	nname;
		std::string	number;
		std::string	dsecret;
		int		leftempty();
		void	emptycon();
};

class PhoneBook
{
	public: ;
	Contact cons[8];
};

void	search(PhoneBook *p);

#endif