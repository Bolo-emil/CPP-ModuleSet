/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/10 17:09:49 by ealles            #+#    #+#             */
/*   Updated: 2026/08/10 17:24:41 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"

int main()
{
	Data data;

	data.d_int = 42;
	data.d_string = "Hello CPP06";

	std::cout << "Original address: " << &data << std::endl;
	std::cout << "Original d_string:  " << data.d_string << std::endl;
	std::cout << "Original d_int:    " << data.d_int << std::endl;

	uintptr_t raw = Serializer::serialize(&data);

	std::cout << "\nSerialized value: " << raw << std::endl;

	Data* result = Serializer::deserialize(raw);

	std::cout << "\nDeserialized address: " << result << std::endl;
	std::cout << "Deserialized d_string:  " << result->d_string << std::endl;
	std::cout << "Deserialized d_int:    " << result->d_int << std::endl;

	if (result == &data)
		std::cout << "\n[OK] Pointers are identical!" << std::endl;
	else
		std::cout << "\n[KO] Pointers are different!" << std::endl;

	return 0;
}