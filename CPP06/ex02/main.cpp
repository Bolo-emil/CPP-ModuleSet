/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ealles <ealles@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 11:32:20 by ealles            #+#    #+#             */
/*   Updated: 2026/08/12 12:49:19 by ealles           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "A.hpp"
#include "B.hpp"
#include "C.hpp"
#include "Base.hpp"

Base *generate(void);
void identify(Base *p);
void identify(Base &p);

int main()
{
	std::srand(time(NULL));
	Base* p = generate();

	identify(p);
	identify(*p);
	delete p;
	A a;
	B b;
	C c;
	identify(a);
	identify(b);
	identify(c);

	return (0);
}

Base *generate(void)
{
	int random = std::rand() % 3;
	switch (random)
	{
		case (1):
			return (new A());
		case (2):
			return (new C());
		case (0):
			return (new B());
	}
	return (NULL);
}

void identify(Base *p)
{
	A *a = dynamic_cast<A*> (p);
	if (a != NULL)
		std::cout << "A" << std::endl;
	B *b = dynamic_cast<B*> (p);
	if (b != NULL)
		std::cout << "B" << std::endl;
	C *c = dynamic_cast<C*> (p);
	if (c != NULL)
		std::cout << "C" << std::endl;
}

void identify(Base &p)
{
	try {
		A &a = dynamic_cast<A&> (p);
		(void)a;
		std::cout << "A" << std::endl;
	}
	catch (const std::exception &){}
	try {
		C &c = dynamic_cast<C&> (p);
		(void)c;
		std::cout << "C" << std::endl;
	}
	catch (const std::exception &){}
	try {
		B &b = dynamic_cast<B&> (p);
		(void)b;
		std::cout << "B" << std::endl;
	}
	catch (const std::exception &){}
}