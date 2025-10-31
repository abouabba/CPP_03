# include "ClapTrap.hpp"

ClapTrap::ClapTrap() :
    name("NEGAN"),
    hitPoints(10),
    energyPoints(10),
    attackDamage(0)
{
    std::cout   << "ClapTrap " << name
                << " constructed." << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other)
{
    *this = other;
    std::cout   << "ClapTrap " << name
                << " copy constructed." << std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other)
{
    if (this != &other)
    {
        name = other.name;
        hitPoints = other.hitPoints;
        energyPoints = other.energyPoints;
        attackDamage = other.attackDamage;
    }
    return *this;
}

ClapTrap::~ClapTrap()
{
    std::cout   << "ClapTrap " << name
                << " destructed." << std::endl;
}

