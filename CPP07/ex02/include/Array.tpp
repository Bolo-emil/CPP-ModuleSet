/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/18 14:10:42 by ealles            #+#    #+#             */
/*   Updated: 2026/08/18 15:51:40 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

template <typename T>
Array<T>::Array() {
	this->arr = new T[0]();
	this->s = 0;
}

template <typename T>
Array<T>::Array(unsigned int i) {
	this->arr = new T[i]();
	this->s = i;
}

template <typename T>
Array<T>::Array(const Array &copy) {
	arr = new T(copy.size());
	s = copy.s;
	for (size_t i = 0; i < copy.size(); i++)
		arr[i] = copy.arr[i];
}

template <typename T>
Array<T> &Array<T>::operator=(const Array &obj)
{
	if (this != &obj)
	{
		delete[] arr;
		arr = new T[obj.size()];
		for (size_t i = 0; i < obj.size(); i++)
			arr[i] = obj.arr[i];
		s = obj.s;
	}
	return (*this);
}

template <typename T>
Array<T>::~Array() {
	delete[] arr;
}

template <typename T>
size_t Array<T>::size() const
{
	return (s);
}
template <typename T>
T &Array<T>::operator[](int idx)
{
	size_t id = idx;
	if (id > s - 1 || id < 0)
		throw (std::exception());
	return (arr[idx]);
}

template <typename T>
T Array<T>::operator[](int idx) const
{
	size_t id = idx;
	if (id > s - 1 || id < 0)
		throw (std::exception());
	return (arr[idx]);
}
