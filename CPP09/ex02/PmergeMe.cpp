/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/11 17:56:20 by ealles            #+#    #+#             */
/*   Updated: 2026/11/05 17:52:16 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

PmergeMe::PmergeMe()
{}

PmergeMe::PmergeMe(const PmergeMe &copy)
{
	(void)copy;
}

PmergeMe &PmergeMe::operator=(const PmergeMe &obj)
{
	if (this != &obj)
	{
	}
	return (*this);
}

PmergeMe::~PmergeMe()
{}

static size_t jacob(size_t n)
{
	size_t l = 0;
	size_t k = 1;
	size_t p = 0;
	if (n == 0)
		return (0);
	if (n == 1)
		return (1);
	for (size_t i = 2; i <= n; i++)
	{
		p = k + (l * 2);
		l = k;
		k = p;
	}
	return (p);
}

static void insertvector(std::vector<int> &chain, int val, size_t high)
{
	size_t low = 0;
	while (low < high)
	{
		size_t mid = (low + high) / 2;
		if (val < chain[mid])
			high = mid;
		else
			low = mid + 1;
	}
	chain.insert(chain.begin() + low, val);
}

static void insertdeque(std::deque<int> &chain, int val, size_t high)
{
	size_t low = 0;
	while (low < high)
	{
		size_t mid = (low + high) / 2;
		if (val < chain[mid])
			high = mid;
		else
			low = mid + 1;
	}
	chain.insert(chain.begin() + low, val);
}

std::vector<int>	PmergeMe::sortVector(std::vector<int> &vec)
{
	std::vector<int> ret = fordVector(vec);
	return (ret);
}

std::deque<int>	PmergeMe::sortDeque(std::deque<int> &deq)
{
	std::deque<int> ret = fordDeque(deq);
	return (ret);
}

std::vector<int>	PmergeMe::fordVector(const std::vector<int> &vec)
{
	size_t n = vec.size();
	if (n <= 1)
		return (vec);
	int leftover = 0;
	bool hasleftover = false;
	if (n % 2 != 0)
	{
		leftover = vec[n - 1];
		hasleftover = true;
	}
	std::vector<std::pair<int, int> > pair;
	for (size_t i = 0; i + 1 < n; i += 2)
	{
		int a = vec[i];
		int b = vec[i + 1];

		if (a < b)
			std::swap(a, b);

		pair.push_back(std::make_pair(a, b));
	}
	std::vector<int> chain;
	for (size_t i = 0; i < pair.size(); i++)
		chain.push_back(pair[i].first);
	chain = fordVector(chain);
	std::vector<std::pair<int, int> > sortedPairs;
	std::vector<bool> used(pair.size(), false);
	for (size_t i = 0; i < chain.size(); i++)
	{
		for (size_t j = 0; j < pair.size(); j++)
		{
			if (!used[j] && chain[i] == pair[j].first)
			{
				used[j] = true;
				sortedPairs.push_back(pair[j]);
				break;
			}
		}
	}
	if (!sortedPairs.empty())
		chain.insert(chain.begin(), sortedPairs[0].second);
	size_t m = sortedPairs.size();
	size_t count = m + (hasleftover ? 1 : 0);
	size_t k = 3;
	size_t prev = 1;
	while (prev < count)
	{
		size_t nxt = jacob(k);
		if (nxt > count)
			nxt = count;
		for (size_t i = nxt; i > prev; --i)
		{
			if (i <= m)
			{
				size_t high = std::find(chain.begin(), chain.end(),
						sortedPairs[i - 1].first) - chain.begin();
				insertvector(chain, sortedPairs[i - 1].second, high);
			} else
			{
				insertvector(chain, leftover, chain.size());
			}
		}
		prev = nxt;
		++k;
	}
	return (chain);
}

std::deque<int>	PmergeMe::fordDeque(const std::deque<int> &deq)
{
	size_t n = deq.size();
	if (n <= 1)
		return (deq);
	int leftover = 0;
	bool hasleftover = false;
	if (n % 2 != 0)
	{
		leftover = deq[n - 1];
		hasleftover = true;
	}
	std::deque<std::pair<int, int> > pair;
	for (size_t i = 0; i + 1 < n; i += 2)
	{
		int a = deq[i];
		int b = deq[i + 1];

		if (a < b)
			std::swap(a, b);

		pair.push_back(std::make_pair(a, b));
	}
	std::deque<int> chain;
	for (size_t i = 0; i < pair.size(); i++)
		chain.push_back(pair[i].first);
	chain = fordDeque(chain);
	std::deque<std::pair<int, int> > sortedPairs;
	std::deque<bool> used(pair.size(), false);
	for (size_t i = 0; i < chain.size(); i++)
	{
		for (size_t j = 0; j < pair.size(); j++)
		{
			if (!used[j] && chain[i] == pair[j].first)
			{
				used[j] = true;
				sortedPairs.push_back(pair[j]);
				break;
			}
		}
	}
	if (!sortedPairs.empty())
		chain.insert(chain.begin(), sortedPairs[0].second);
	size_t m = sortedPairs.size();
	size_t count = m + (hasleftover ? 1 : 0);
	size_t k = 3;
	size_t prev = 1;
	while (prev < count)
	{
		size_t nxt = jacob(k);
		if (nxt > count)
			nxt = count;
		for (size_t i = nxt; i > prev; --i)
		{
			if (i <= m)
			{
				size_t high = std::find(chain.begin(), chain.end(),
						sortedPairs[i - 1].first) - chain.begin();
				insertdeque(chain, sortedPairs[i - 1].second, high);
			} else
			{
				insertdeque(chain, leftover, chain.size());
			}
		}
		prev = nxt;
		++k;
	}
	return (chain);
}

