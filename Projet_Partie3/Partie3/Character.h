#pragma once

struct Personnage
{
    const char* nom;
    int lvl;
    int hpmax;
    int hpcurrent;
};

void DisplayCharacter(Personnage* Perso);
void HealCharacter(Personnage* Perso, int heal);
bool IsAlive(Personnage* Perso);