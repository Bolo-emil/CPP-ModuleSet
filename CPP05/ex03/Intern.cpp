/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/20 17:39:08 by ealles            #+#    #+#             */
/*   Updated: 2026/05/20 18:10:50 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

static AForm *createRobotomy(const std::string &t){ return new RobotomyRequestForm(t); }
static AForm *createShrubbery(const std::string &t){ return new ShrubberyCreationForm(t); }
static AForm *createPardon(const std::string &t){ return new PresidentialPardonForm(t); }

struct FormEntry {
	std::string name;
	AForm *(*create)(const std::string &target);
};

Intern::Intern()
{}

Intern::Intern(const Intern& copy)
{
	(void)copy;
}

Intern& Intern::operator=(const Intern& other)
{
	if(this != &other)
	{
		
	}
	return (*this);
}

Intern::~Intern()
{}

AForm	*Intern::makeForm(std::string formname, std::string formtarget)
{
	const FormEntry forms[] = {
		{"robotomy request", createRobotomy},
		{"shrubbery creation", createShrubbery},
		{"presidential pardon", createPardon},
	};

	for (int i = 0; i < 3; i++)
	{
		if (forms[i].name == formname)
		{
			std::cout << "Intern creates " << formname << std::endl;
			return (forms[i].create(formtarget));
		}
	}
	std::cerr << "Error: unknown form name: " << formname << std::endl;
	return (NULL);
}
