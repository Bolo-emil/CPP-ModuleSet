/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 15:41:10 by ealles            #+#    #+#             */
/*   Updated: 2026/05/27 15:02:59 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <iostream>

int main()
{
	std::srand(std::time(NULL));
	std::cout << "=== ShrubberyCreationForm ===" << std::endl;
	try {
		Bureaucrat alice("Alice", 137);
		ShrubberyCreationForm f("home");
		std::cout << f << std::endl;
		alice.signForm(f);
		alice.executeForm(f);
	}
	catch (std::exception &e) {
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << "\n=== Execute Without Signing ===" << std::endl;
	try {
		Bureaucrat alice("Alice", 1);
		ShrubberyCreationForm f("garden");
		std::cout << f << std::endl;
		alice.executeForm(f); // not signed, should fail
	}
	catch (std::exception &e) {
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << "\n=== Execute With Grade Too Low ===" << std::endl;
	try {
		Bureaucrat highSigner("HighSigner", 1);
		Bureaucrat lowExec("LowExec", 150);
		ShrubberyCreationForm f("park");
		highSigner.signForm(f);
		std::cout << f << std::endl;
		lowExec.executeForm(f); // signed but executor grade too low
	}
	catch (std::exception &e) {
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << "\n=== RobotomyRequestForm ===" << std::endl;
	try {
		Bureaucrat alice("Alice", 45);
		RobotomyRequestForm f("Bob");
		std::cout << f << std::endl;
		alice.signForm(f);
		// run a few times to show 50% success rate
		alice.executeForm(f);
		alice.executeForm(f);
		alice.executeForm(f);
		alice.executeForm(f);
	}
	catch (std::exception &e) {
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << "\n=== PresidentialPardonForm ===" << std::endl;
	try {
		Bureaucrat alice("Alice", 5);
		PresidentialPardonForm f("Charlie");
		std::cout << f << std::endl;
		alice.signForm(f);
		alice.executeForm(f);
	}
	catch (std::exception &e) {
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << "\n=== PresidentialPardonForm: Grade Too Low to Sign ===" << std::endl;
	try {
		Bureaucrat lowBob("Bob", 150);
		PresidentialPardonForm f("Target");
		lowBob.signForm(f);   // should fail: needs grade 25
		lowBob.executeForm(f);
	}
	catch (std::exception &e) {
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << "\n=== PresidentialPardonForm: Grade Too Low to Execute ===" << std::endl;
	try {
		Bureaucrat signer("Signer", 1);
		Bureaucrat executor("Executor", 6);
		PresidentialPardonForm f("Target");
		signer.signForm(f);
		executor.executeForm(f); // needs grade 5 to execute, 6 is too low
	}
	catch (std::exception &e) {
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << "\n=== Polymorphism via AForm pointer ===" << std::endl;
	try {
		Bureaucrat alice("Alice", 1);
		AForm *forms[3];
		forms[0] = new ShrubberyCreationForm("forest");
		forms[1] = new RobotomyRequestForm("Dave");
		forms[2] = new PresidentialPardonForm("Eve");

		for (int i = 0; i < 3; i++) {
			alice.signForm(*forms[i]);
			alice.executeForm(*forms[i]);
		}
		for (int i = 0; i < 3; i++)
			delete forms[i];
	}
	catch (std::exception &e) {
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}

	return 0;
}