#include "Serializer.hpp"

Serializer::Serializer()
{
}

Serializer::Serializer(const Serializer& copy)
{
	(void)copy;
}

Serializer& Serializer::operator=(const Serializer& other)
{
	if(this != &other)
	{
		(void)other;
	}
	return (*this);
}

Serializer::~Serializer()
{
}

uintptr_t Serializer::serialize(Data *ptr)
{
	uintptr_t now = reinterpret_cast<uintptr_t>(ptr);
	return (now);
}

Data *Serializer::deserialize(uintptr_t raw)
{
	Data *now = reinterpret_cast<Data*>(raw);
	return (now);
}
