#include "DiamondTrap.hpp"

int main()
{
    DiamondTrap d("Dia");

    d.whoAmI();
    d.attack("Enemy");
    d.takeDamage(50);
    d.beRepaired(20);

    return 0;
}
