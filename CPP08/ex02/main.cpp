/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 15:19:08 by ealles            #+#    #+#             */
/*   Updated: 2026/09/10 15:38:02 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"


int main()
{
	MutantStack<int> m;

	m.push(5);
	m.push(17);
	std::cout << m.top() << std::endl;
	m.pop();
	std::cout << m.size() << std::endl;

	m.push(3);
	m.push(5);
	m.push(737);
	m.push(0);

	MutantStack<int>::iterator it = m.begin();
	MutantStack<int>::iterator ite = m.end();

	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}

	MutantStack<int> copy(m);
	std::cout << "copy size: " << copy.size() << std::endl;

	MutantStack<int> assigned;
	assigned = m;
	std::cout << "assigned size: " << assigned.size() << std::endl;

	MutantStack<int> empty;
	std::cout << "empty size: " << empty.size() << std::endl;

	it = m.begin();
	*it = 42;
	std::cout << "modified: " << *m.begin() << std::endl;

	return 0;
}

// int main()
// {
// 	MutantStack<int> mstack;
// 	mstack.push(5);
// 	mstack.push(17);
// 	std::cout << mstack.top() << std::endl;
// 	mstack.pop();
// 	std::cout << mstack.size() << std::endl;
// 	mstack.push(3);
// 	mstack.push(5);
// 	mstack.push(737);
// 	//[...]
// 	mstack.push(0);
// 	MutantStack<int>::iterator it = mstack.begin();
// 	MutantStack<int>::iterator ite = mstack.end();
// 	++it;
// 	--it;
// 	while (it != ite)
// 	{
// 	std::cout << *it << std::endl;
// 	++it;
// 	}
// 	std::stack<int> s(mstack);
// 	return 0;
// }