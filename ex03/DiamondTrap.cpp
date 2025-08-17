#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap(std::string name) 
    : ClapTrap(name + "_clap_name"),
      FragTrap(name),
      ScavTrap(name),
      m_Name(name)
{
    m_HitPoints = FragTrap::m_HitPoints;
    m_AttackDamage = FragTrap::m_AttackDamage;

    m_EnergyPoints = ScavTrap::m_EnergyPoints;

    std::cout << "DiamondTrap " << m_Name << " constructed!\n";
}

DiamondTrap& DiamondTrap::operator=(const DiamondTrap &other){
    if(this != &other){
        this->m_Name = other.m_Name;
        this->m_AttackDamage = other.m_AttackDamage;
        this->m_EnergyPoints = other.m_EnergyPoints;
        this->m_HitPoints = other.m_HitPoints;
    }
    return *this;
}

DiamondTrap::~ DiamondTrap(){}

void DiamondTrap::attack(const std::string &target){
    ScavTrap::attack(target);
}

void DiamondTrap::whoAmI(){
    std::cout << "I`m " << this->m_Name 
              << " my Clap is " << ClapTrap::getName() << std::endl;
}
