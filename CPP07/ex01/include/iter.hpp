/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/17 17:20:21 by ealles            #+#    #+#             */
/*   Updated: 2026/08/17 19:04:31 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

template <typename T, typename Y, typename L>
void iter(T *addr, const Y length, void (*func)(L &))
{
	if (!addr)
		return ;
	for (int i = 0; i < length; i++)
	{
		func(addr[i]);
	}
	return ;

}
