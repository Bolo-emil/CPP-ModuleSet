/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 18:38:31 by ealles            #+#    #+#             */
/*   Updated: 2026/03/04 16:01:49 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cstdlib>
#include <string>
#include <cctype>
#include <iostream>
#include <fstream>

void	replace(std::string& ll, std::string s1, std::string s2)
{
	size_t pos = ll.find(s1);
	ll.erase(pos, s1.length());
	ll.insert(pos, s2);
}

int	main(int argc, char **argv)
{
	if (argc != 4)
	{
		std::cout << "./Sed_is_for_losers <file> <s1> <s2>" << std::endl;
		return (1);
	}
	std::string ll;
	std::string file = argv[1];
	std::string str1 = argv[2];
	std::string str2 = argv[3];
	std::ifstream in(file.c_str());
	if (!in.is_open())
	{
		std::cout << "Error" << std::endl;
		return (1);
	}
	std::ofstream out((file + ".replace").c_str());
	if (!out.is_open())
	{
		std::cout << "Error" << std::endl;
		return (1);
	}
	while (std::getline(in, ll))
	{
		if (ll.find(str1) != std::string::npos)
			replace(ll, str1, str2);
		out << ll << std::endl;
	}
	return (0);
}