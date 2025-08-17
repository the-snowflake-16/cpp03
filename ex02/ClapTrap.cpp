#include "ClapTrap.hpp"

ClapTrap::ClapTrap(std::string name){
    std::cout << "Constructor says let`s start" << std::endl;
    m_AttackDamage = 10;
    m_EnergyPoints = 10;
    m_HitPoints = 10;
    m_Name = name;
}

ClapTrap::ClapTrap(const ClapTrap &other){
    std::cout << "Constructo copy says copied done" << std::endl;
    // (void)other;
    // this->m_Name = other.m_Name;
    this->m_AttackDamage = other.m_AttackDamage;
    this->m_EnergyPoints = other.m_EnergyPoints;
    this->m_HitPoints = other.m_HitPoints;
}

ClapTrap& ClapTrap::operator = (const ClapTrap &other){
    std::cout << "Constructo assignment copy sayed assignment copy done" << std::endl;
    if(this != &other){
        // this->m_Name = other.m_Name;
        this->m_AttackDamage = other.m_AttackDamage;
        this->m_EnergyPoints = other.m_EnergyPoints;
        this->m_HitPoints = other.m_HitPoints;
    }
    // (void)other;
    return *this;
}

ClapTrap::~ClapTrap(){
    std::cout << "Constructor finished game" << std::endl;
}

void ClapTrap::attack(const std::string& target) {
    if(m_HitPoints == 0 || m_EnergyPoints == 0)
        std::cout << "ClapTrap has no energy" << std::endl;
    else {
        this->m_EnergyPoints--;
        std::cout << "ClapTrap attacts " << target << " !" << std::endl;
    }
    
}

void ClapTrap::takeDamage(unsigned int amount) {
    if(this->m_HitPoints > 0){
         this->m_HitPoints --;
        std::cout << "ClapTrap takes " << amount << " points of damege" << std::endl;
    } else {
        std::cout << "NO HIT POINTS ANYMORE" << std::endl;
    }
    
}

void ClapTrap::beRepaired(unsigned int amount) {
    if(m_HitPoints == 0 || m_EnergyPoints == 0)
        std::cout << "ClapTrap has no energy" << std::endl;
    else {
        this->m_HitPoints += amount;
        this->m_EnergyPoints--;
        std::cout << "ClapTrap repairs itself, regainig " << amount << " hit points" << std::endl;
    }
}

int ClapTrap::get_hp()const{
    return this->m_HitPoints;
}