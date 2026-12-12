/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.tpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/10 14:25:31 by ealles            #+#    #+#             */
/*   Updated: 2026/09/10 15:36:33 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

template <class T>
MutantStack<T>::MutantStack(const MutantStack<T> &copy)
{
	*this = copy;
}

template <class T>
MutantStack<T> &MutantStack<T>::operator=(const MutantStack<T> &obj)
{
	if (*this != obj)
	{
		this->c = obj.c;
	}
	return (*this);
}