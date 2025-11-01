#include "FragTrap.hpp"

int main()
{
    FragTrap abde("Abde");
    ScavTrap samad("Samad");
    ClapTrap bouabba("bouabba");

    // Basic attack
    samad.takeDamage(10);
    bouabba.attack("Samad");
    samad.takeDamage(10);

    // Repair
    samad.beRepaired(20);

    // Attack until out of energy
    for (int i = 0; i < 12; i++)
        samad.attack("Samad");

    // Try repairing with 0 energy
    abde.beRepaired(5);

    // Kill Samad
    samad.takeDamage(100);
    bouabba.takeDamage(100);

    // Try attacking when dead
    samad.attack("Abde");
    bouabba.attack("Abde");
    
    // Try repairing when dead
    samad.beRepaired(5);
    abde.takeDamage(100);
    return 0;
}
