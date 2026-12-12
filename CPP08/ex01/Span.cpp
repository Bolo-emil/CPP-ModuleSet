/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/31 13:10:59 by ealles            #+#    #+#             */
/*   Updated: 2026/09/09 15:15:51 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span() : n_(0)
{}

Span::Span(const Span &copy) : n_(copy.n_)
{}

Span &Span::operator=(const Span &obj)
{
	if (n_ != obj.n_)
		n_ = obj.n_;
	return (*this);
}

Span::~Span()
{}

Span::Span(unsigned int n)
{
	n_ = n;
}

void Span::addNumber(int i)
{
	if (vec.size() >= n_)
		throw(std::exception());
	vec.push_back(i);
}

void Span::addcontainer(std::vector<int> *large)
{
	if ((large->size() + vec.size()) > n_)
		throw(std::exception());
	copy(large->begin(), large->end(), std::back_inserter(vec));
}

int Span::longestSpan()
{
	if (vec.size() < 2)
		throw(std::exception());
	int longo = *std::max_element(vec.begin(), vec.end())
		- *std::min_element(vec.begin(), vec.end());
	return (longo);
}

int Span::shortestSpan()
{
	if (vec.size() < 2)
		throw(std::exception());
	std::vector<int> tmp = vec;
	std::sort(tmp.begin(), tmp.end());
	int shorty = tmp[2-1] - tmp[2-2];
	for (size_t i = 0; i < tmp.size() - 1; i++)
	{
		int duff = tmp[i + 1] - tmp[i];
		if (duff < shorty)
			shorty = duff;
	}
	return (shorty);
}
