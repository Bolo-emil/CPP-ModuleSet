/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.tpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/24 13:06:12 by ealles            #+#    #+#             */
/*   Updated: 2026/09/09 15:31:03 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"

template <typename T>
void easyfind(T cont, int fin)
{
	typename T::iterator i = find(cont.begin(), cont.end(), fin);
	if (i == cont.end())
	{
		throw(std::exception());
	}
	std::cout << "Found " << fin << " at position: " << distance(cont.begin(), i) << std::endl;
}