/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/09 15:20:46 by ealles            #+#    #+#             */
/*   Updated: 2026/09/10 15:31:24 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <iostream>
#include <algorithm>
#include <stack>

template <class T>
class MutantStack : public std::stack<T>
{
	public:
		MutantStack<T>() {};
		MutantStack<T>(const MutantStack &copy);
		MutantStack<T> &operator=(const MutantStack &obj);
		~MutantStack<T>() {};
		typedef typename std::stack<T>::container_type::iterator iterator;
		iterator begin() {return (this->c.begin());};
		iterator end() {return (this->c.end());};
};

#include "MutantStack.tpp"