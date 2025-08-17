#include "FragTrap.hpp"

FragTrap::FragTrap(std::string name) : ClapTrap(name) { 
    std::cout << "Constructor FragTrap" << std::endl;
    m_Name = name;
    m_HitPoints = 100;
    m_EnergyPoints = 100;
    m_AttackDamage = 30;
}

FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other){
    std::cout << "Copt FragTrap" << std::endl;
    m_Name = other.m_Name;
    m_HitPoints = other.m_HitPoints;
    m_EnergyPoints = other.m_HitPoints;
    m_AttackDamage = other.m_AttackDamage;
}

FragTrap& FragTrap::operator=(const FragTrap &other) {
    std::cout << "Assigment copy FragTrap" << std::endl;
    if(this != &other){
        m_Name = other.m_Name;
        m_HitPoints = other.m_HitPoints;
        m_EnergyPoints = other.m_EnergyPoints;
        m_AttackDamage = other.m_AttackDamage;
    }
    return *this;
}

FragTrap::~FragTrap() {
    std::cout << "Destruct FragTrap" << std::endl;
}

void FragTrap::attack(const std::string& target){
    if(m_HitPoints == 0 || m_EnergyPoints == 0)
        std::cout << "FragTrap has no energy" << std::endl;
    else {
        this->m_EnergyPoints--;
        std::cout << "FragTrap attacks " << target << " !" << std::endl;
    }
}

void FragTrap::highFivesGuys() {
        std::cout << "FragTrap " << m_Name << " is requesting a high five!" << std::endl;
}