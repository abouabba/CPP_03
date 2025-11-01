# include "ScavTrap.hpp"

ScavTrap::ScavTrap()
{
    std::cout << " default constructor dalled." << std::endl;
}

ScavTrap::ScavTrap(std::string _name)
{
    this->name = _name;
    this->hitPoints = 100;
    this->energyPoints = 50;
    this->attackDamage = 20;
    std::cout << "ScavTrap " << name << " constructed." << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other)
{
    *this = other;
    std::cout << "ScavTrap " << name << " copy constructed." << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
    std::cout << "Copy assignment operator called." << std::endl;
    if (this != &other)
    {
        name = other.name;
        hitPoints = other.hitPoints;
        energyPoints = other.energyPoints;
        attackDamage = other.attackDamage;
    }
    return *this;
}

void ScavTrap::attack(const std::string &target)
{
    if (hitPoints <= 0 || energyPoints <= 0)
    {
        std::cout << "ScavTrap " << name << " can't attack!" << std::endl;
        return;
    }
    energyPoints--;
    std::cout   << "ScavTrap " << name << " launches an attack on "
                << target << " for " << attackDamage << " damage!"
                << std::endl;


}

void ScavTrap::guardGate() {

    std::cout   << "ScavTrap is now in Gatekeeper mode"
                << std::endl;
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap " << name << " destructed." << std::endl;
}