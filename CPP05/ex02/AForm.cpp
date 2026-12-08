/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 15:41:18 by ealles            #+#    #+#             */
/*   Updated: 2026/05/20 17:31:05 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"
#include "Bureaucrat.hpp"

AForm::AForm() : name("Undefined"), msgrade(150), megrade(150), sign(0)
{}

AForm::AForm(const AForm& copy) : name(copy.name), msgrade(copy.msgrade), megrade(copy.megrade), sign(copy.sign)
{}

AForm& AForm::operator=(const AForm& other)
{
	if(this != &other)
	{
		(void)other;
	}
	return (*this);
}

AForm::~AForm()
{}

AForm::AForm(std::string n, int ms, int me) : name(n), msgrade(ms), megrade(me), sign(0)
{
	if (megrade < 1 || msgrade < 1)
		throw(GradeTooHighException());
	if (msgrade > 150 || megrade > 150)
		throw(GradeTooLowException());
}

const char *AForm::GradeTooHighException::what() const throw()
{
	return ("Exception: Grade too high!");
}

const char *AForm::GradeTooLowException::what() const throw()
{
	return ("Exception: Grade too low!");
}

const char *AForm::FormNotSignedException::what() const throw()
{
	return ("Exception: Form not signed");
}

std::string AForm::getName() const
{
	return (this->name);
}

int AForm::getmsGrade() const
{
	return (this->msgrade);
}

int AForm::getmeGrade() const
{
	return (this->megrade);
}

bool AForm::getSign() const
{
	return (this->sign);
}

std::ostream &operator<<(std::ostream &out, const AForm &F)
{
	if (F.getSign() == 0)
		out	<< "AForm: " << F.getName() << ", signed: no" << ", sign grade: " << F.getmsGrade() << ", exec grade: " << F.getmeGrade();
	else
		out	<< "AForm: " << F.getName() << ", signed: yes" << ", sign grade: " << F.getmsGrade() << ", exec grade: " << F.getmeGrade();
	return (out);
}

void	AForm::beSigned(const Bureaucrat &B)
{
	if (B.getGrade() < 1)
		throw (GradeTooHighException());
	else if (B.getGrade() > this->msgrade || B.getGrade() > 150)
		throw (GradeTooLowException());
	else
		sign = 1;
}

void	AForm::checke(Bureaucrat const &executor) const
{
	if (sign != 1)
		throw(FormNotSignedException());
	if (executor.getGrade() > megrade)
		throw(GradeTooLowException());
}
