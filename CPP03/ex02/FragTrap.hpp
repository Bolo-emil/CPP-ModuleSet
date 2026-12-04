#ifndef FRAGTRAP_HPP
#define FRAGTRAP_HPP

# include "ClapTrap.hpp"

class FragTrap: public ClapTrap
{
	public:
		FragTrap();
		FragTrap(const FragTrap& F);
		FragTrap& operator=(const FragTrap &F);
		~FragTrap();
		FragTrap(std::string n);
		void	highFivesGuys();
		void	attack(const std::string& target);
};


#endif
