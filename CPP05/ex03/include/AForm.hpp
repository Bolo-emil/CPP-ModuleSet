/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 15:41:23 by ealles            #+#    #+#             */
/*   Updated: 2026/05/20 16:39:50 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
#define AFORM_HPP

#include <cstdlib>
#include <string>
#include <cctype>
#include <iostream>
#include <exception>

class Bureaucrat;

class AForm
{
	public:
		AForm();
		AForm(const AForm& copy);
		AForm& operator=(const AForm& other);
		virtual ~AForm() = 0;
		AForm(std::string n, int ms, int me);
		std::string getName() const;
		int	getmsGrade() const;
		int	getmeGrade() const;
		bool	getSign() const;
		virtual void	beSigned(const Bureaucrat &B);
		void	checke(Bureaucrat const &executor) const;
		virtual void execute(Bureaucrat const &executor) const = 0;
		class GradeTooHighException : public std::exception
		{
			const char *what() const throw();
		};
		class GradeTooLowException : public std::exception
		{
			const char *what() const throw();
		};
		class FormNotSignedException : public std::exception
		{
			const char *what() const throw();
		};
	private:
		const std::string	name;
		const int		msgrade;
		const int		megrade;
		bool				sign;
};

std::ostream &operator<<(std::ostream &out, const AForm &F);

#endif
