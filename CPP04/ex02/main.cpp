/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 19:38:07 by ealles            #+#    #+#             */
/*   Updated: 2026/04/07 15:03:15 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"

int main()
{
	// const Animal* a = new Animal();

	std::cout << "-- Subject required --\n";
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	delete j;
	delete i;

	std::cout << "\n-- Animal array (10 animals) --\n";
	const int    SIZE = 10;
	const Animal* zoo[SIZE];

	for (int k = 0; k < SIZE / 2; ++k)
		zoo[k] = new Dog();
	for (int k = SIZE / 2; k < SIZE; ++k)
		zoo[k] = new Cat();

	std::cout << "\n-- Deleting array --\n";
	for (int k = 0; k < SIZE; ++k)
		delete zoo[k];

	std::cout << "\n-- Deep copy Dog --\n";
	{
		Dog a;
		a.setIdea(0, "I love bones");

		Dog b(a);
		std::cout << "a idea[0]: " << a.getIdea(0) << "\n";
		std::cout << "b idea[0]: " << b.getIdea(0) << "\n";

		b.setIdea(0, "I love cats");
		std::cout << "After modifying b:\n";
		std::cout << "a idea[0]: " << a.getIdea(0) << " (must be unchanged)\n";
		std::cout << "b idea[0]: " << b.getIdea(0) << "\n";
	}

	std::cout << "\n-- Deep copy Cat --\n";
	{
		Cat a;
		a.setIdea(0, "I love naps");

		Cat b = a;
		std::cout << "a idea[0]: " << a.getIdea(0) << "\n";
		std::cout << "b idea[0]: " << b.getIdea(0) << "\n";

		b.setIdea(0, "I love fish");
		std::cout << "After modifying b:\n";
		std::cout << "a idea[0]: " << a.getIdea(0) << " (must be unchanged)\n";
		std::cout << "b idea[0]: " << b.getIdea(0) << "\n";
	}

	return (0);
}