/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/04 13:37:31 by ealles            #+#    #+#             */
/*   Updated: 2026/04/07 15:04:37 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
	const Animal* meta	= new Animal();
	const Animal* j	= new Dog();
	const Animal* i	= new Cat();

	std::cout << j->getType() << std::endl;
	std::cout << i->getType() << std::endl;
	i->makeSound();
	j->makeSound();
	meta->makeSound();

	delete meta;
	delete j;
	delete i;

	std::cout << "\n-- Polymorphic array --\n";
	const Animal* zoo[4] = { new Dog(), new Dog(), new Cat(), new Cat() };
	for (int k = 0; k < 4; ++k) {
		zoo[k]->makeSound();
		delete zoo[k];
	}

	std::cout << "\n-- Copy --\n";
	Dog a;
	Dog b(a);
	b.makeSound();

	std::cout << "\n-- Wrong classes --\n";
	const WrongAnimal* wc = new WrongCat();
	wc->makeSound();
	delete wc;

	const WrongCat directCat;
	directCat.makeSound();

	return (0);
}