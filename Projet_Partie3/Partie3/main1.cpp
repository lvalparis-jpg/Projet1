#include <iostream>
#include "Character.h"
#include "Inventory.h"

int main()
{
    Personnage perso1 = { "Thorgrim", 365, 800, 650 };
    DisplayCharacter(&perso1);
    IsAlive(&perso1);
    HealCharacter(&perso1, 600);
    DisplayCharacter(&perso1);

    Inventaire inventaire;
    inventaire.capacite = 5;
    inventaire.nombreItems = 0;
    inventaire.items = new Objets[inventaire.capacite];

    Objets epee = { "Epee legendaire", 1000, 50 };
    Objets potion = { "Potion de vie", 100, 1 };

    AddItem(&inventaire, epee);
    AddItem(&inventaire, potion);

    DisplayInventory(&inventaire);

    bool trouve = FindItemByName(&inventaire, "Epee legendaire");
    std::cout << "Epee trouvee: " << (trouve ? "Oui" : "Non") << std::endl;

    delete[] inventaire.items;
    return 0;
}