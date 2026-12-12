/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/11 17:55:27 by ealles            #+#    #+#             */
/*   Updated: 2026/12/01 17:30:52 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"

static int	isOp(char c);
static int domath(int r, int l, char sign);

RPN::RPN()
{}

RPN::RPN(const RPN &copy)
{
	(void)copy;
}

RPN &RPN::operator=(const RPN &obj)
{
	if (this != &obj)
	{
	}
	return (*this);
}

RPN::~RPN()
{}

int RPN::calc(const std::string &input)
{
	std::stack<int>	stack;
	if (input.empty())
		throw(std::runtime_error("Error: invalid input"));
	inputcheck(input);
	for(size_t i = 0; i < input.length(); i++)
	{
		char c = input[i];
		if (std::isspace(static_cast<unsigned char>(c)))
			continue ;
		if (c >= 48 && c <= 57)
		{
			stack.push(c - '0');
			continue ;
		}
		if (!isOp(c))
		{
			if (stack.size() < 2)
				throw(std::runtime_error("Error: invalid operation"));
			int r = stack.top();
			stack.pop();
			int l = stack.top();
			stack.pop();
			int res = domath(r, l, c);
			stack.push(res);
		}
	}
	if (stack.size() != 1)
		throw(std::runtime_error("Error"));
	int ret = stack.top();
	stack.pop();
	return (ret);
}

void	RPN::inputcheck(const std::string &input)
{
	const std::string allowed = "0123456789+-*/ ";
	if (input.find_first_not_of(allowed) != std::string::npos)
		throw(std::runtime_error("Error: invalid input"));
}


static int	isOp(char c)
{
	if (c == '+' || c == '-' || c == '/' || c == '*')
		return (0);
	return (1);
}

static int domath(int r, int l, char sign)
{
	if (sign == '+')
		return (l + r);
	if (sign == '-')
		return (l - r);
	if (sign == '*')
		return (l * r);
	if (sign == '/')
	{
		if (r == 0)
			throw (std::runtime_error("Error: Division by zero"));
		return (l / r);
	}
	return (0);
}