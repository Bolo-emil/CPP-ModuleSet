/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/17 17:20:46 by ealles            #+#    #+#             */
/*   Updated: 2026/08/18 15:43:27 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once

#include <iostream>
#include <string>

template <typename T>
class Array
{
	public:
		Array();
		Array(unsigned int i);
		Array(const Array &copy);
		Array &operator=(const Array &obj);
		~Array();
		size_t size() const;
		T &operator[](int idx);
		T operator[](int idx) const;
	private:
		T *arr;
		size_t s;
};

#include "Array.tpp"