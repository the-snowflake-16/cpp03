#ifndef DIAMONDTRAP_HPP
#define DIAMONDTRAP_HPP

#include <string>
#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

class  DiamondTrap : public FragTrap, public ScavTrap
{
private:
    std::string m_Name;
public:
    DiamondTrap(std::string name);
    DiamondTrap(const DiamondTrap &other);
    DiamondTrap &operator=(const DiamondTrap &other);
    ~ DiamondTrap();

    void attack(const std::string &target);
    // or use this one
    // using ScavTrap::attack;
    
    void whoAmI();
};



#endif