#include <iostream>
#include "Inventory.h"

void AddItem(Inventaire* inventaire, Objets item)
{
    if (inventaire->nombreItems >= inventaire->capacite)
    {
        int nouvelleCapacite = inventaire->capacite * 2;
        Objets* nouveauTableau = new Objets[nouvelleCapacite];

        for (int i = 0; i < inventaire->nombreItems; i++)
        {
            nouveauTableau[i] = inventaire->items[i];
        }

        delete[] inventaire->items;
        inventaire->items = nouveauTableau;
        inventaire->capacite = nouvelleCapacite;
    }

    inventaire->items[inventaire->nombreItems] = item;
    inventaire->nombreItems++;
}

bool FindItemByName(Inventaire* inventaire, const char* nom)
{
    for (int i = 0; i < inventaire->nombreItems; i++)
    {
        if (strcmp(inventaire->items[i].nom, nom) == 0)
        {
            return true;
        }
    }
    return false;
}

void DisplayInventory(Inventaire* inventaire)
{
    std::cout << "Inventaire (" << inventaire->nombreItems << " objets):" << std::endl;
    for (int i = 0; i < inventaire->nombreItems; i++)
    {
        std::cout << "- " << inventaire->items[i].nom
            << " | Valeur: " << inventaire->items[i].val
            << " | Niveau requis: " << inventaire->items[i].lvlneeded
            << std::endl;
    }
}