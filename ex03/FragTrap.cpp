# include "FragTrap.hpp"

FragTrap::FragTrap()
{
    std::cout << " default constructor dalled." << std::endl;
}

FragTrap::FragTrap(std::string _name)
{
    this->name = _name;
    this->hitPoints = 100;
    this->energyPoints = 100;
    this->attackDamage = 30;
    std::cout << "FragTrap " << name << " constructed." << std::endl;
}

FragTrap::FragTrap(const FragTrap& other) : ClapTrap(other)
{
    *this = other;
    std::cout << "FragTrap " << name << " copy constructed." << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap& other)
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

void FragTrap::highFivesGuys(void) {
    std::cout << "FragTrap asks for a high five! 🙌" << std::endl;
}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap " << name << " destructed." << std::endl;
}