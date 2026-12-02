/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 14:08:16 by ealles            #+#    #+#             */
/*   Updated: 2026/03/15 21:32:49 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

#include <cstdlib>
#include <string>
#include <cctype>
#include <iostream>
#include <cmath>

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
		Fixed(const int par);
		Fixed(const float par);
		int	getRawBits(void) const;
		void	setRawBits(int const raw);
		float	toFloat(void) const;
		int	toInt(void) const;
		friend	std::ostream &operator<<(std::ostream &out, const Fixed &F);
};

#endif