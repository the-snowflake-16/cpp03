#include "ScavTrap.hpp"

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
    std::cout << "Constructor ScavTrap started" << std::endl;
    this->m_Name = name;
    this->m_HitPoints = 100;
    this->m_EnergyPoints = 50;
    this->m_AttackDamage = 20;
}

ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other){
    std::cout << "Constructo Scav Trap copy says copied done" << std::endl;
    this->m_AttackDamage = other.m_AttackDamage;
    this->m_EnergyPoints = other.m_EnergyPoints;
    this->m_HitPoints = other.m_HitPoints;    
}

ScavTrap& ScavTrap::operator=(const ScavTrap &other){
    std::cout << "Constructo assignment copy sayed assignment copy done" << std::endl;
    if(this != &other){
        this->m_Name = other.m_Name;
        this->m_AttackDamage = other.m_AttackDamage;
        this->m_EnergyPoints = other.m_EnergyPoints;
        this->m_HitPoints = other.m_HitPoints;
        // ClapTrap::operator=(other); 
    }
    // (void)other;
    return *this;
}

void guardGate(){
    std::cout << "ScavTrap is now in Gate keeper mode" << std::endl;
}

ScavTrap::~ScavTrap()
{
    std::cout << "Destructor ScavTrap finished" << std::endl;
}

void ScavTrap::attack(const std::string& target){
    if(m_HitPoints == 0 || m_EnergyPoints == 0)
        std::cout << "ScavTrap has no energy" << std::endl;
    else {
        this->m_EnergyPoints--;
        std::cout << "ScavTrap attacts " << target << " !" << std::endl;
    }
}

void ScavTrap::guardGate(){
    std::cout << " ScavTrap is now in Gate keeper mode." << std::endl; 
}

std::string ScavTrap::getter() const
{
    return this->m_Name;
}
