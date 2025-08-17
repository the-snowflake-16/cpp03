#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP

#include <string>
#include <iostream>

class ClapTrap
{
protected: // read what is that
    std::string m_Name;
    int m_HitPoints;
    int m_EnergyPoints;
    int m_AttackDamage;
public:
    ClapTrap(std::string name);
    ClapTrap(const ClapTrap &other);
    ClapTrap &operator = (const ClapTrap &other);
    virtual ~ClapTrap(); // read what is virtual

    void getName() const{
        std::cout << m_Name << std::endl;
    }
    void attack(const std::string& target);
    void takeDamage(unsigned int amount);
    void beRepaired(unsigned int amount);

    int get_hp()const;
};

// Claptrap created
// ScavTrap created
// ScavTrap destroyed
// Claptrap destroyed
#endif

// ScavTrap(name) : Claptrap(name), Claptrap(100), ...