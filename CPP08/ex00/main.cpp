/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/24 15:39:10 by ealles            #+#    #+#             */
/*   Updated: 2026/09/09 15:32:39 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"

int main()
{
	// Test with vector
	std::vector<int> vec;
	vec.push_back(10);
	vec.push_back(20);
	vec.push_back(30);
	vec.push_back(20);
	try
	{
		easyfind(vec, 20);
	}
	catch (std::exception &e)
	{
		std::cout << "Error:" << e.what() << std::endl;
	}
	std::list<int> lst;
	lst.push_back(5);
	lst.push_back(15);
	lst.push_back(25);
	try
	{
		easyfind(lst, 15);
		easyfind(lst, 100);
	}
	catch (std::exception &e)
	{
		std::cout << "Error:" << e.what() << std::endl;
	}
	// Test with deque
	std::deque<int> deq;
	deq.push_back(1);
	deq.push_back(2);
	deq.push_back(3);

	try
	{
		easyfind(deq, 3);
	}
	catch (std::exception &e)
	{
		std::cout << "Error:" << e.what() << std::endl;
	}

	return (0);
}