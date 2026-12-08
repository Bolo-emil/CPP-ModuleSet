/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/20 17:40:38 by ealles            #+#    #+#             */
/*   Updated: 2026/05/27 15:10:55 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"
#include <iostream>

int main()
{
	std::srand(std::time(NULL));
	Intern someRandomIntern;

	std::cout << "=== Intern creates RobotomyRequestForm ===" << std::endl;
	{
		AForm *rrf = someRandomIntern.makeForm("robotomy request", "Bender");
		if (rrf)
		{
			std::cout << *rrf << std::endl;
			delete rrf;
		}
	}

	std::cout << "\n=== Intern creates ShrubberyCreationForm ===" << std::endl;
	{
		AForm *scf = someRandomIntern.makeForm("shrubbery creation", "home");
		if (scf)
		{
			std::cout << *scf << std::endl;
			delete scf;
		}
	}

	std::cout << "\n=== Intern creates PresidentialPardonForm ===" << std::endl;
	{
		AForm *ppf = someRandomIntern.makeForm("presidential pardon", "Zaphod");
		if (ppf)
		{
			std::cout << *ppf << std::endl;
			delete ppf;
		}
	}

	std::cout << "\n=== Intern receives unknown form name ===" << std::endl;
	{
		AForm *unknown = someRandomIntern.makeForm("coffee request", "Bob");
		if (!unknown)
			std::cout << "Returned nullptr as expected" << std::endl;
	}

	std::cout << "\n=== Full workflow: Intern creates, Bureaucrat signs and executes ===" << std::endl;
	{
		Bureaucrat boss("Boss", 1);
		AForm *rrf = someRandomIntern.makeForm("robotomy request", "Bender");
		if (rrf)
		{
			boss.signForm(*rrf);
			boss.executeForm(*rrf);
			delete rrf;
		}
	}

	std::cout << "\n=== Full workflow: Shrubbery ===" << std::endl;
	{
		Bureaucrat boss("Boss", 1);
		AForm *scf = someRandomIntern.makeForm("shrubbery creation", "garden");
		if (scf)
		{
			boss.signForm(*scf);
			boss.executeForm(*scf);
			delete scf;
		}
	}

	std::cout << "\n=== Full workflow: Presidential Pardon ===" << std::endl;
	{
		Bureaucrat boss("Boss", 1);
		AForm *ppf = someRandomIntern.makeForm("presidential pardon", "Charlie");
		if (ppf)
		{
			boss.signForm(*ppf);
			boss.executeForm(*ppf);
			delete ppf;
		}
	}

	return 0;
}