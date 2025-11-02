#include "DiamondTrap.hpp"

int main() {
    DiamondTrap d("Dia");

    d.whoAmI();     // Diamond name + ClapTrap name
    d.takeDamage(50);
    d.attack("Enemy");
}
