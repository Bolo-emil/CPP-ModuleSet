/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 15:41:33 by ealles            #+#    #+#             */
/*   Updated: 2026/05/27 15:09:16 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat() : name("undefined"), grade(1)
{}

Bureaucrat::Bureaucrat(const Bureaucrat& copy) : name(copy.name), grade(copy.grade)
{}

Bureaucrat& Bureaucrat::operator=(const Bureaucrat& other)
{
	if(this != &other)
	{
		this->grade = other.grade;
	}
	return (*this);
}

Bureaucrat::~Bureaucrat()
{}

Bureaucrat::Bureaucrat(std::string iname, int igrade) : name(iname)
{
	if (igrade < 1)
		throw(GradeTooHighException());
	if (igrade > 150)
		throw(GradeTooLowException());
	this->grade = igrade;
}

std::string Bureaucrat::getName() const
{
	return (this->name);
}

int Bureaucrat::getGrade() const
{
	return (this->grade);
}

const char *Bureaucrat::GradeTooHighException::what() const throw()
{
	return ("Exception: Grade too high!");
}

const char *Bureaucrat::GradeTooLowException::what() const throw()
{
	return ("Exception: Grade too low!");
}

void Bureaucrat::incrementGrade()
{
	if ((grade - 1) < 1)
		throw(GradeTooHighException());
	grade--;
}

void Bureaucrat::decrementGrade()
{
	if ((grade + 1) > 150)
		throw(GradeTooLowException());
	grade++;
}

std::ostream &operator<<(std::ostream &out, const Bureaucrat &B)
{
	out	<< B.getName() << ", bureaucrat grade " << B.getGrade() << ".";
	return (out);
}

void Bureaucrat::signForm(AForm &F) const
{
	try
	{
		F.beSigned(*this);
	}
	catch(const std::exception& e)
	{
		std::cout << name << " couldn't sign " << F.getName() << " because Grade too low" << std::endl;
		return ;
	}
	std::cout << name << " signed " << F.getName() << std::endl;
}

void	Bureaucrat::executeForm(AForm const &form) const
{
	try
	{
		form.execute(*this);
		std::cout << name << " executed " << form.getName() << std::endl;
	}
	catch (const std::exception &e)
	{
		std::cerr << name << " couldn't execute " << form.getName() << " because " << e.what() << std::endl;
	}
}