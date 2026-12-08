/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 15:41:18 by ealles            #+#    #+#             */
/*   Updated: 2026/05/20 18:12:23 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Form.hpp"
#include "Bureaucrat.hpp"

Form::Form() : name("Undefined"), msgrade(150), megrade(150), sign(0)
{}

Form::Form(const Form& copy) : name(copy.name), msgrade(copy.msgrade), megrade(copy.megrade), sign(copy.sign)
{}

Form& Form::operator=(const Form& other)
{
	if(this != &other)
	{
		(void)other;
	}
	return (*this);
}

Form::~Form()
{}

Form::Form(std::string n, int ms, int me) : name(n), msgrade(ms), megrade(me)
{
	if (megrade < 1 || msgrade < 1)
		throw(GradeTooHighException());
	if (msgrade > 150 || megrade > 150)
		throw(GradeTooLowException());
}

const char *Form::GradeTooHighException::what() const throw()
{
	return ("Exception: Grade too high!");
}

const char *Form::GradeTooLowException::what() const throw()
{
	return ("Exception: Grade too low!");
}

std::string Form::getName() const
{
	return (this->name);
}

int Form::getmsGrade() const
{
	return (this->msgrade);
}

int Form::getmeGrade() const
{
	return (this->megrade);
}

bool Form::getSign() const
{
	return (this->sign);
}

std::ostream &operator<<(std::ostream &out, const Form &F)
{
	if (F.getSign() == 0)
		out	<< "Form: " << F.getName() << ", signed: no" << ", sign grade: " << F.getmsGrade() << ", exec grade: " << F.getmeGrade();
	else
		out	<< "Form: " << F.getName() << ", signed: yes" << ", sign grade: " << F.getmsGrade() << ", exec grade: " << F.getmeGrade();
	return (out);
}

void	Form::beSigned(const Bureaucrat &B)
{
	if (B.getGrade() < 1)
		throw (GradeTooHighException());
	else if (B.getGrade() > this->msgrade || B.getGrade() > 150)
		throw (GradeTooLowException());
	else
		sign = 1;
}
