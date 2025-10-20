#pragma once
#include "Item.h"

struct Inventaire
{
    Objets* items;
    int nombreItems;
    int capacite;
};

void AddItem(Inventaire* inventaire, Objets item);
bool FindItemByName(Inventaire* inventaire, const char* nom);
void DisplayInventory(Inventaire* inventaire);