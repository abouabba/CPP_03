# include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap()
{
    std::cout << " default constructor dalled." << std::endl;
}

DiamondTrap::DiamondTrap(std::string _name)
{
    this->name = _name + "_clap_name";
    this->hitPoints = FragTrap::hitPoints;
    this->energyPoints = DcavTrap::energyPoints;
    this->attackDamage = FragTrap::attackDamage;
    this->attack(_name);= ScavTrap::attack(_name);
    std::cout << "DiamondTrap " << name << " constructed." << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap& other)
{
    *this = other;
    std::cout << "DiamondTrap " << name << " copy constructed." << std::endl;
}

DiamondTrap& DiamondTrap::operator=(const DiamondTrap& other)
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

void whoAmI() {
    std::cout << "DiamondTrap name: " << name << ", ClapTrap name: " << ClapTrap::name << std::endl;
}
DiamondTrap::~DiamondTrap()
{
    std::cout << "DiamondTrap " << name << " destructed." << std::endl;
}
