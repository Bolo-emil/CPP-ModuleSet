/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 14:08:16 by ealles            #+#    #+#             */
/*   Updated: 2026/02/19 17:51:00 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

#include <cstdlib>
#include <string>
#include <cctype>
#include <iostream>

class Fixed
{
	private:
		int	fix;
		static const int bits = 8;
		
	public:
		Fixed();
		Fixed(const Fixed &F);
		Fixed& operator = (const Fixed &F);
		~Fixed();
		int	getRawBits(void) const;
		void	setRawBits(int const raw);
};

#endif