/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 18:35:07 by ealles            #+#    #+#             */
/*   Updated: 2026/03/02 14:03:46 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cstdlib>
#include <string>
#include <cctype>
#include <iostream>

int	main(void)
{
	std::string		ll = "HI THIS IS BRAIN";
	std::string		*ptr = &ll;
	std::string&	ref = ll;
	std::cout << "str address: " << &ll << std::endl;
	std::cout << "ptr address: " << ptr << std::endl;
	std::cout << "ref address: " << &ref << std::endl;
	std::cout << "str value: " << ll << std::endl;
	std::cout << "ptr value: " << *ptr << std::endl;
	std::cout << "ref value: " << ref << std::endl;
	return (0);
}