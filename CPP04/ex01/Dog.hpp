#ifndef DOG_HPP
#define DOG_HPP

# include "Animal.hpp"
# include "Brain.hpp"

class Dog : public Animal
{
	public:
		Dog();
		Dog(const Dog& other);
		Dog& operator=(const Dog& other);
		~Dog();
		void	makeSound() const;
		void	setIdea(int i, std::string lol);
		std::string	getIdea(int i);
	private:
		Brain *mybrain;
};

#endif
