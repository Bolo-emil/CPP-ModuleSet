/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/11 17:55:38 by ealles            #+#    #+#             */
/*   Updated: 2026/12/01 17:35:09 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RPN_HPP
# define RPN_HPP

#include <iostream>
#include "cctype"
#include <stack>
#include <cstdlib>
#include <sstream>
#include <fstream>
#include <iterator>
#include <string>
#include <stdexcept>


class RPN
{
	public:
		RPN();
		RPN(const RPN &copy);
		RPN &operator=(const RPN &obj);
		~RPN();

		void	inputcheck(const std::string &input);
		int calc(const std::string &input);
};

#endif