#include <iostream>
#include "DynamicArray.h"

void CreateDynamicArray(DynamicArray* da, int capaciteInitiale)
{
    da->tableau = new int[capaciteInitiale];
    da->taille = 0;
    da->capacite = capaciteInitiale;
}

void AddElement(DynamicArray* da, int valeur)
{
    if (da->taille >= da->capacite)
    {
        int nouvelleCapacite = da->capacite * 2;
        int* nouveauTableau = new int[nouvelleCapacite];

        for (int i = 0; i < da->taille; i++)
        {
            nouveauTableau[i] = da->tableau[i];
        }

        delete[] da->tableau;
        da->tableau = nouveauTableau;
        da->capacite = nouvelleCapacite;
    }

    da->tableau[da->taille] = valeur;
    da->taille++;
}

void InsertElement(DynamicArray* da, int index, int valeur)
{
    if (index < 0 || index > da->taille)
    {
        std::cout << "Index invalide" << std::endl;
        return;
    }

    if (da->taille >= da->capacite)
    {
        int nouvelleCapacite = da->capacite * 2;
        int* nouveauTableau = new int[nouvelleCapacite];

        for (int i = 0; i < da->taille; i++)
        {
            nouveauTableau[i] = da->tableau[i];
        }

        delete[] da->tableau;
        da->tableau = nouveauTableau;
        da->capacite = nouvelleCapacite;
    }

    for (int i = da->taille; i > index; i--)
    {
        da->tableau[i] = da->tableau[i - 1];
    }

    da->tableau[index] = valeur;
    da->taille++;
}

void RemoveElement(DynamicArray* da, int index)
{
    if (index < 0 || index >= da->taille)
    {
        std::cout << "Index invalide" << std::endl;
        return;
    }

    for (int i = index; i < da->taille - 1; i++)
    {
        da->tableau[i] = da->tableau[i + 1];
    }

    da->taille--;
}

void DisplayArray(DynamicArray* da)
{
    std::cout << "Tableau [taille=" << da->taille << ", capacite=" << da->capacite << "]: ";
    for (int i = 0; i < da->taille; i++)
    {
        std::cout << da->tableau[i] << " ";
    }
    std::cout << std::endl;
}

void Set(DynamicArray* da, int index, int valeur)
{
    if (index < 0 || index >= da->taille)
    {
        std::cout << "Index invalide" << std::endl;
        return;
    }

    da->tableau[index] = valeur;
}

int Get(DynamicArray* da, int index)
{
    if (index < 0 || index >= da->taille)
    {
        std::cout << "Index invalide" << std::endl;
        return -1;
    }

    return da->tableau[index];
}

void FreeArray(DynamicArray* da)
{
    delete[] da->tableau;
    da->tableau = nullptr;
    da->taille = 0;
    da->capacite = 0;
}