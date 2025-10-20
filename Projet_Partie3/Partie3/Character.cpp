#include <iostream>
#include "Character.h"

void DisplayCharacter(Personnage* perso)
{
    std::cout << "Nom : " << perso->nom << std::endl;
    std::cout << "Niveau : " << perso->lvl << std::endl;
    std::cout << "PV Max : " << perso->hpmax << std::endl;
    std::cout << "PV : " << perso->hpcurrent << std::endl;
}

void HealCharacter(Personnage* perso, int heal)
{
    perso->hpcurrent = perso->hpcurrent + heal;
    if (perso->hpcurrent > perso->hpmax)
    {
        perso->hpcurrent = perso->hpmax;
    }
}

bool IsAlive(Personnage* perso)
{
    bool en_vie;
    if (perso->hpcurrent <= 0)
    {
        en_vie = false;
        std::cout << "Mort" << std::endl;
    }
    else
    {
        en_vie = true;
        std::cout << "Vivant" << std::endl;
    }
    return en_vie;
}