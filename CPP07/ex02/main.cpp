/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/17 17:20:35 by ealles            #+#    #+#             */
/*   Updated: 2026/08/18 15:48:14 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "Array.hpp"

void testEmptyArray()
{
	std::cout << "\n--- Test 1: Empty array ---\n";

	Array<int> a;

	std::cout << "Size: " << a.size() << std::endl;

	if (a.size() == 0)
		std::cout << "PASS\n";
	else
		std::cout << "FAIL\n";
}

void testArrayWithSize()
{
	std::cout << "\n--- Test 2: Array with size ---\n";

	Array<int> a(5);

	std::cout << "Size: " << a.size() << std::endl;

	std::cout << "Elements: ";
	for (unsigned int i = 0; i < a.size(); i++)
		std::cout << a[i] << " ";
	std::cout << std::endl;

	if (a.size() == 5)
		std::cout << "PASS: correct size\n";
	else
		std::cout << "FAIL: incorrect size\n";

	// Default-constructed int should be 0
	bool initialized = true;
	for (unsigned int i = 0; i < a.size(); i++)
	{
		if (a[i] != 0)
			initialized = false;
	}

	if (initialized)
		std::cout << "PASS: elements initialized to 0\n";
	else
		std::cout << "FAIL: elements not initialized correctly\n";
}

void testElementAccess()
{
	std::cout << "\n--- Test 3: Element access ---\n";

	Array<int> a(5);

	for (unsigned int i = 0; i < a.size(); i++)
		a[i] = (i + 1) * 10;

	std::cout << "Elements: ";
	for (unsigned int i = 0; i < a.size(); i++)
		std::cout << a[i] << " ";
	std::cout << std::endl;

	if (a[0] == 10 && a[1] == 20 && a[4] == 50)
		std::cout << "PASS\n";
	else
		std::cout << "FAIL\n";
}

void testOutOfBounds()
{
	std::cout << "\n--- Test 4: Out of bounds ---\n";

	Array<int> a(5);

	try
	{
		std::cout << a[5] << std::endl;
		std::cout << "FAIL: exception was not thrown\n";
	}
	catch (const std::exception &e)
	{
		std::cout << "PASS: exception caught: " << e.what() << std::endl;
	}

	try
	{
		std::cout << a[-1] << std::endl;
		std::cout << "FAIL: exception was not thrown\n";
	}
	catch (const std::exception &e)
	{
		std::cout << "PASS: exception caught: " << e.what() << std::endl;
	}
}

void testCopyConstructor()
{
	std::cout << "\n--- Test 5: Copy constructor ---\n";

	Array<int> original(3);

	original[0] = 10;
	original[1] = 20;
	original[2] = 30;

	Array<int> copy(original);

	std::cout << "Original: ";
	for (unsigned int i = 0; i < original.size(); i++)
		std::cout << original[i] << " ";

	std::cout << "\nCopy: ";
	for (unsigned int i = 0; i < copy.size(); i++)
		std::cout << copy[i] << " ";

	std::cout << std::endl;

	// Modify original
	original[0] = 999;

	if (copy[0] == 10)
		std::cout << "PASS: copy is independent from original\n";
	else
		std::cout << "FAIL: copy was affected by original\n";

	// Modify copy
	copy[1] = 888;

	if (original[1] == 20)
		std::cout << "PASS: original is independent from copy\n";
	else
		std::cout << "FAIL: original was affected by copy\n";
}

void testAssignmentOperator()
{
	std::cout << "\n--- Test 6: Assignment operator ---\n";

	Array<int> original(3);

	original[0] = 100;
	original[1] = 200;
	original[2] = 300;

	Array<int> copy(2);
	copy[0] = 1;
	copy[1] = 2;

	copy = original;

	std::cout << "Original: ";
	for (unsigned int i = 0; i < original.size(); i++)
		std::cout << original[i] << " ";

	std::cout << "\nCopy: ";
	for (unsigned int i = 0; i < copy.size(); i++)
		std::cout << copy[i] << " ";

	std::cout << std::endl;

	if (copy.size() == original.size() &&
		copy[0] == 100 &&
		copy[1] == 200 &&
		copy[2] == 300)
	{
		std::cout << "PASS: assignment copied correctly\n";
	}
	else
	{
		std::cout << "FAIL: assignment did not copy correctly\n";
	}

	// Check deep copy
	original[0] = 999;

	if (copy[0] == 100)
		std::cout << "PASS: assignment created independent copy\n";
	else
		std::cout << "FAIL: copy shares memory with original\n";
}

void testStringArray()
{
	std::cout << "\n--- Test 7: Array with std::string ---\n";

	Array<std::string> words(3);

	words[0] = "Hello";
	words[1] = "World";
	words[2] = "!";

	for (unsigned int i = 0; i < words.size(); i++)
		std::cout << words[i] << " ";

	std::cout << std::endl;

	if (words[0] == "Hello" &&
		words[1] == "World" &&
		words[2] == "!")
	{
		std::cout << "PASS\n";
	}
	else
	{
		std::cout << "FAIL\n";
	}
}

void testSelfAssignment()
{
	std::cout << "\n--- Test 8: Self assignment ---\n";

	Array<int> a(3);

	a[0] = 10;
	a[1] = 20;
	a[2] = 30;

	Array<int> *ptr = &a;
	a = *ptr;

	if (a.size() == 3 &&
		a[0] == 10 &&
		a[1] == 20 &&
		a[2] == 30)
	{
		std::cout << "PASS\n";
	}
	else
	{
		std::cout << "FAIL\n";
	}
}

int main()
{
	testEmptyArray();
	testArrayWithSize();
	testElementAccess();
	testOutOfBounds();
	testCopyConstructor();
	testAssignmentOperator();
	testStringArray();
	testSelfAssignment();

	std::cout << "\n--- All tests finished ---\n";

	return 0;
}