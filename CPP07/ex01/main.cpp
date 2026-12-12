/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/17 17:20:12 by ealles            #+#    #+#             */
/*   Updated: 2026/08/17 19:04:32 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

// Regular function
void printInt(int const &n)
{
	std::cout << n << " ";
}

// Function that modifies the elements
void increment(int &n)
{
	++n;
}

// Function template
template <typename T>
void printElement(T const &element)
{
	std::cout << element << " ";
}

int main()
{
	// Test 1: int array + const reference function
	int numbers[] = {1, 2, 3, 4, 5};

	std::cout << "Test 1: ";
	iter(numbers, 5, printInt);
	std::cout << "\n";

	// Test 2: int array + non-const reference function
	iter(numbers, 5, increment);

	std::cout << "Test 2 (after increment): ";
	iter(numbers, 5, printInt);
	std::cout << "\n";

	// Test 3: const int array
	const int constNumbers[] = {10, 20, 30, 40, 50};

	std::cout << "Test 3 (const array): ";
	iter(constNumbers, 5, printInt);
	std::cout << "\n";

	// Test 4: double array
	double decimals[] = {1.1, 2.2, 3.3, 4.4};

	std::cout << "Test 4 (double): ";
	iter(decimals, 4, printElement<double>);
	std::cout << "\n";

	// Test 5: string array
	std::string words[] = {"Hello", "world", "from", "iter"};

	std::cout << "Test 5 (string): ";
	iter(words, 4, printElement<std::string>);
	std::cout << "\n";

	return 0;
}