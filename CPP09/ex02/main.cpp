/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/11 17:55:51 by ealles            #+#    #+#             */
/*   Updated: 2026/12/01 17:41:13 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

int inputcheck(int argc, char **argv);
void	parseinput(size_t argc, char **argv, std::vector<int> &v);
double get_time();

int	main(int argc, char **argv)
{
	if (argc < 2)
	{
		std::cerr << "Error" << std::endl;
		return (1);
	}
	if (inputcheck(argc, argv))
	{
		std::cerr << "Error" << std::endl;
		return (1);
	}
	std::vector<int> input;
	PmergeMe pm;
	parseinput(argc, argv, input);
	std::cout << "Before:";
	for (size_t i = 0; i < input.size(); i++)
		std::cout << " " << input[i];
	std::cout << std::endl;
	double start;
	double end;

	start = get_time();
	std::vector<int> vinput;
	vinput.assign(input.begin(), input.end());
	std::vector<int> vres = pm.sortVector(vinput);
	end = get_time();
	double timeVec = end - start;

	start = get_time();
	std::deque<int> dinput;
	dinput.assign(input.begin(), input.end());
	pm.sortDeque(dinput);
	end = get_time();
	double timeDeq = end - start;

	std::cout << "After:";
	for (size_t i = 0; i < vres.size(); i++)
		std::cout << " " << vres[i];
	std::cout << std::endl;

	std::cout << "Time to process a range of " << input.size() << " elements with std::vector: " << timeVec << " us" << std::endl;
	std::cout << "Time to process a range of " << input.size() << " elements with std::deque: " << timeDeq << " us" << std::endl;
	return (0);
}

int inputcheck(int argc, char **argv)
{
	for (int i = 1; i < argc; i++)
	{
		char *end;
		long check = std::strtol(argv[i], &end, 10);

		if (argv[i][0] == '\0'
			|| *end != '\0'
			|| check <= 0
			|| check > INT_MAX)
			return (1);
	}
	return (0);
}

void	parseinput(size_t argc, char **argv, std::vector<int> &v)
{
	for (size_t i = 1; i < argc; i++)
	{
		int val = std::atoi(argv[i]);
		v.push_back(val);
	}
}

double get_time()
{
	timeval tv;
	gettimeofday(&tv, 0);

	return (tv.tv_sec * 1000000.0 + tv.tv_usec);
}