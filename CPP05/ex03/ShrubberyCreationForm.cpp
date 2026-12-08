/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 17:14:32 by ealles            #+#    #+#             */
/*   Updated: 2026/05/20 17:10:33 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm() : AForm("ShrubberyCreationForm", 145, 137), target("Undefined")
{}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm& copy) : AForm(copy.getName(), copy.getmsGrade(), copy.getmeGrade()), target(copy.target)
{}

ShrubberyCreationForm& ShrubberyCreationForm::operator=(const ShrubberyCreationForm& other)
{
	if(this != &other)
	{
		
	}
	return (*this);
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{}

ShrubberyCreationForm::ShrubberyCreationForm(std::string targett) : AForm("ShrubberyCreationForm", 145, 137), target(targett)
{}

void	ShrubberyCreationForm::execute(Bureaucrat const &executor) const
{
	this->AForm::checke(executor);
	std::fstream in;
	in.open((target + "_shrubbery").c_str(), std::ios::out);
	in << "  ^  " << std::endl;
	in << " ^^^ " << std::endl;
	in << "^^^^^" << std::endl;
	in << "  |  " << std::endl;
	std::cout << target << " has been Created" << std::endl;
}
