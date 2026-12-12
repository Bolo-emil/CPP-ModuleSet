/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/11 17:56:03 by ealles            #+#    #+#             */
/*   Updated: 2026/12/01 18:08:24 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PMERGEME_HPP
# define PMERGEME_HPP

#include <iostream>
#include <cstdlib>
#include <sstream>
#include <fstream>
#include <iterator>
#include <vector>
#include <utility>
#include <deque>
#include <climits>
#include <sys/time.h>
#include <algorithm>

class PmergeMe
{
	public:
		PmergeMe();
		PmergeMe(const PmergeMe &copy);
		PmergeMe &operator=(const PmergeMe &obj);
		~PmergeMe();
		std::vector<int>	sortVector(std::vector<int> &vec);
		std::deque<int>	sortDeque(std::deque<int> &deq);

	private:
		std::vector<int>	fordVector(const std::vector<int> &vec);
		std::deque<int>	fordDeque(const std::deque<int> &deq);
};

#endif