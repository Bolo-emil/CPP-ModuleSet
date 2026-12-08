/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.cpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/20 15:05:39 by ealles            #+#    #+#             */
/*   Updated: 2026/05/20 17:11:58 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm() : AForm("PresidentialPardonForm", 25, 5), target("Undefined")
{}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm& copy) : AForm(copy.getName(), copy.getmsGrade(), copy.getmeGrade()), target(copy.target)
{}

PresidentialPardonForm& PresidentialPardonForm::operator=(const PresidentialPardonForm& other)
{
	if(this != &other)
	{
		
	}
	return (*this);
}

PresidentialPardonForm::~PresidentialPardonForm()
{}

PresidentialPardonForm::PresidentialPardonForm(std::string targett) : AForm("PresidentialPardonForm", 25, 5), target(targett)
{
}

void	PresidentialPardonForm::execute(Bureaucrat const &executor) const
{
	this->AForm::checke(executor);
	std::cout << target << " has been pardoned by Zaphod Beeblebrox." << std::endl;
}
