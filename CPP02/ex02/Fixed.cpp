/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 14:08:28 by ealles            #+#    #+#             */
/*   Updated: 2026/03/16 02:37:32 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed() : fix(0)
{
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed &F)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = F;
}

Fixed &Fixed::operator=(const Fixed &F)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &F)
	{
		fix = F.fix;
	}
	return *this;
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(const int par)
{
	fix = par * pow(2, 8);
	std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed(const float par)
{
	fix = par * pow(2, 8);
	std::cout << "Float constructor called" << std::endl;
}

int	Fixed::getRawBits(void) const
{
//	std::cout << "getRawBits member function called" << std::endl;
	return (fix);
}

void	Fixed::setRawBits(int const raw)
{
	fix = raw;
}

int	Fixed::toInt(void) const
{
	int f = (fix / pow(2, 8));
	return (f);
}

float	Fixed::toFloat(void) const
{
	float f = (fix / pow(2, 8));
	return (f);
}

std::ostream &operator<<(std::ostream &out, const Fixed &F)
{
	out << F.toFloat();
	return (out);
}

bool	Fixed::operator==(const Fixed &other) const {
	return (fix == other.fix);
}

bool	Fixed::operator!=(const Fixed& other) const {
	return !(*this == other);
}

bool	Fixed::operator<(const Fixed& other) const {
	return (fix < other.fix);
}

bool	Fixed::operator>(const Fixed& other) const {
	return (fix > other.fix);
}

bool	Fixed::operator<=(const Fixed& other) const {
	return (fix <= other.fix);
}

bool	Fixed::operator>=(const Fixed& other) const {
	return (fix >= other.fix);
}

Fixed	Fixed::operator+(const Fixed& other) {
	Fixed r;
	r.setRawBits(this->getRawBits() + other.getRawBits());
	return r;
}

Fixed	Fixed::operator-(const Fixed& other) {
	Fixed r;
	r.setRawBits(this->getRawBits() - other.getRawBits());
	return r;
}

Fixed	Fixed::operator*(const Fixed& other) {
	Fixed r;
	r.setRawBits((this->getRawBits() * other.getRawBits()) >> bits);
	return r;
}

Fixed	Fixed::operator/(const Fixed& other) {
	Fixed r;
	r.setRawBits((this->getRawBits() << bits) / other.getRawBits());
	return r;
}

Fixed&	Fixed::operator++() {
	fix++;
	return *this;
}

Fixed&	Fixed::operator--() {
	fix--;
	return *this;
}

Fixed	Fixed::operator++(int) {
	Fixed temp = *this;
	fix++;
	return temp;
}

Fixed	Fixed::operator--(int) {
	Fixed temp = *this;
	fix--;
	return temp;
}

Fixed&	Fixed::min(Fixed& a, Fixed& b) {
	return (a < b) ? a : b;
}

Fixed&	Fixed::max(Fixed& a, Fixed& b) {
	return (a > b) ? a : b;
}

const Fixed&	Fixed::min(const Fixed& a, const Fixed& b) {
	return (a < b) ? a : b;
}

const Fixed&	Fixed::max(const Fixed& a, const Fixed& b) {
	return (a > b) ? a : b;
}
