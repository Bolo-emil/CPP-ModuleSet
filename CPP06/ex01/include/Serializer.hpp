#ifndef Serializer_HPP
#define Serializer_HPP

#include <cstdlib>
#include <string>
#include <cctype>
#include <iostream>
#include <iomanip>
#include <exception>
#include <stdint.h>

struct Data
{
	std::string d_string;
	int d_int;
};

class Serializer
{
	public:
		static uintptr_t serialize(Data *ptr);
		static Data *deserialize(uintptr_t raw);

	private:
		Serializer();
		Serializer(const Serializer& copy);
		~Serializer();
		Serializer& operator=(const Serializer& other);
};


#endif
