/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/31 13:11:17 by ealles            #+#    #+#             */
/*   Updated: 2026/09/09 13:13:58 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
#include <list>
#include <deque>

class Span
{
	public:
		Span();
		Span(unsigned int n);
		Span(const Span &copy);
		Span &operator=(const Span &obj);
		~Span();
		void addNumber(int n);
		void addcontainer(std::vector<int> *large);
		int shortestSpan();
		int longestSpan();
	private:
		unsigned int n_;
		std::vector<int> vec;
};