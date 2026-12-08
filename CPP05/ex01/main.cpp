/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/15 17:06:49 by ealles            #+#    #+#             */
/*   Updated: 2026/05/27 15:01:00 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"
#include <iostream>

int main()
{
	std::cout << "=== Valid Form Construction ===" << std::endl;
	try {
		Form f1("Tax Return", 50, 25);
		std::cout << f1 << std::endl;
	}
	catch (std::exception &e) {
		std::cerr << "Unexpected exception: " << e.what() << std::endl;
	}

	std::cout << "\n=== Form Grade Too High (sign grade 0) ===" << std::endl;
	try {
		Form invalid("Bad Form", 0, 50);
		std::cout << invalid << std::endl;
	}
	catch (std::exception &e) {
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << "\n=== Form Grade Too Low (execute grade 151) ===" << std::endl;
	try {
		Form invalid("Bad Form", 50, 151);
		std::cout << invalid << std::endl;
	}
	catch (std::exception &e) {
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << "\n=== Bureaucrat Grade High Enough to Sign ===" << std::endl;
	try {
		Bureaucrat alice("Alice", 30);
		Form f("Tax Return", 50, 25);
		std::cout << alice << std::endl;
		std::cout << f << std::endl;
		alice.signForm(f);
		std::cout << f << std::endl;
	}
	catch (std::exception &e) {
		std::cerr << "Unexpected exception: " << e.what() << std::endl;
	}

	std::cout << "\n=== Bureaucrat Grade Too Low to Sign ===" << std::endl;
	try {
		Bureaucrat bob("Bob", 100);
		Form f("Top Secret", 50, 25);
		std::cout << bob << std::endl;
		std::cout << f << std::endl;
		bob.signForm(f);
		std::cout << f << std::endl;
	}
	catch (std::exception &e) {
		std::cerr << "Unexpected exception: " << e.what() << std::endl;
	}

	std::cout << "\n=== Signing at Exact Required Grade ===" << std::endl;
	try {
		Bureaucrat charlie("Charlie", 50);
		Form f("Exact Form", 50, 25);
		std::cout << charlie << std::endl;
		std::cout << f << std::endl;
		charlie.signForm(f);
		std::cout << f << std::endl;
	}
	catch (std::exception &e) {
		std::cerr << "Unexpected exception: " << e.what() << std::endl;
	}

	std::cout << "\n=== Form Copy Constructor ===" << std::endl;
	try {
		Form original("Original Form", 42, 100);
		Form copy(original);
		std::cout << original << std::endl;
		std::cout << copy << std::endl;
	}
	catch (std::exception &e) {
		std::cerr << "Unexpected exception: " << e.what() << std::endl;
	}

	return 0;
}