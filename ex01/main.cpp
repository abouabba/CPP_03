#include "ScavTrap.hpp"

int main()
{
    ScavTrap abde("Abde");
    ClapTrap samad("Samad");

    // Basic attack
    abde.attack("Samad");
    samad.takeDamage(3);

    // Repair
    samad.beRepaired(2);

    // Attack until out of energy
    for (int i = 0; i < 12; i++)
        abde.attack("Samad");

    // Try repairing with 0 energy
    abde.beRepaired(5);

    // Kill Samad
    samad.takeDamage(100);

    // Try attacking when dead
    samad.attack("Abde");
    abde.attack("samad");
    
    // Try repairing when dead
    samad.beRepaired(5);
    abde.takeDamage(100);
    abde.guardGate();
    return 0;
}
