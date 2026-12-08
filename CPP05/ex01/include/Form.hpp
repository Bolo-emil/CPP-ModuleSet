/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 15:41:23 by ealles            #+#    #+#             */
/*   Updated: 2026/05/19 15:41:24 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
#define FORM_HPP

#include <cstdlib>
#include <string>
#include <cctype>
#include <iostream>
#include <exception>

class Bureaucrat;

class Form
{
	public:
		Form();
		Form(const Form& copy);
		Form& operator=(const Form& other);
		~Form();
		Form(std::string n, int ms, int me);
		std::string getName() const;
		int	getmsGrade() const;
		int	getmeGrade() const;
		bool	getSign() const;
		void	beSigned(const Bureaucrat &B);
		class GradeTooHighException : public std::exception
		{
			const char *what() const throw();
		};
		class GradeTooLowException : public std::exception
		{
			const char *what() const throw();
		};
	private:
		const std::string	name;
		const int		msgrade;
		const int		megrade;
		bool				sign;
};

std::ostream &operator<<(std::ostream &out, const Form &F);

#endif
