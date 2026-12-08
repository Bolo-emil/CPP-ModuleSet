/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 11:25:29 by ealles            #+#    #+#             */
/*   Updated: 2026/05/15 15:01:37 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include <iostream>

int main()
{
	std::cout << "=== Valid Construction ===" << std::endl;
	try {
		Bureaucrat alice("Alice", 1);
		Bureaucrat bob("Bob", 75);
		Bureaucrat charlie("Charlie", 150);
		std::cout << alice << std::endl;
		std::cout << bob << std::endl;
		std::cout << charlie << std::endl;
	}
	catch (std::exception &e) {
		std::cerr << "Unexpected exception: " << e.what() << std::endl;
	}
	std::cout << "\n=== Grade Too High (grade 0) ===" << std::endl;
	try {
		Bureaucrat invalid("Invalid", 0);
		std::cout << invalid << std::endl;
	}
	catch (std::exception &e) {
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}
	std::cout << "\n=== Grade Too Low (grade 151) ===" << std::endl;
	try {
		Bureaucrat invalid("Invalid", 151);
		std::cout << invalid << std::endl;
	}
	catch (std::exception &e) {
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}
	std::cout << "\n=== Increment Grade ===" << std::endl;
	try {
		Bureaucrat bob("Bob", 3);
		std::cout << "Before: " << bob << std::endl;
		bob.incrementGrade();
		std::cout << "After increment: " << bob << std::endl;
	}
	catch (std::exception &e) {
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}
	std::cout << "\n=== Decrement Grade ===" << std::endl;
	try {
		Bureaucrat bob("Bob", 148);
		std::cout << "Before: " << bob << std::endl;
		bob.decrementGrade();
		std::cout << "After decrement: " << bob << std::endl;
	}
	catch (std::exception &e) {
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}
	std::cout << "\n=== Increment Past Maximum (grade 1) ===" << std::endl;
	try {
		Bureaucrat top("Top", 1);
		std::cout << top << std::endl;
		top.incrementGrade(); // should throw GradeTooHighException
		std::cout << top << std::endl;
	}
	catch (std::exception &e) {
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}
	std::cout << "\n=== Decrement Past Minimum (grade 150) ===" << std::endl;
	try {
		Bureaucrat bottom("Bottom", 150);
		std::cout << bottom << std::endl;
		bottom.decrementGrade(); // should throw GradeTooLowException
		std::cout << bottom << std::endl;
	}
	catch (std::exception &e) {
		std::cerr << "Exception caught: " << e.what() << std::endl;
	}
	std::cout << "\n=== Copy Constructor ===" << std::endl;
	try {
		Bureaucrat original("Original", 42);
		Bureaucrat copy(original);
		std::cout << original << std::endl;
		std::cout << copy << std::endl;
	}
	catch (std::exception &e) {
		std::cerr << "Unexpected exception: " << e.what() << std::endl;
	}

	return 0;
}