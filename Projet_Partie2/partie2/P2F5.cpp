#include <iostream>
#include <cstdlib>

void InverseArray(int* tab, int size)
{
    int temp;

    for (int i = 0; i < size / 2; i++)
    {
        temp = tab[i];
        tab[i] = tab[size - i - 1];
        tab[size - i - 1] = temp;
    }

    for (int b = 0; b < size; b++)
    {
        std::cout << tab[b] << " ";
    }
}

int FindMaxIndex(int* tab, int size)
{
    int max;
    int indice;
    max = tab[0];
    for (int i = 0; i < size; i++)
    {
        if (max < tab[i])
        {
            max = tab[i];
            indice = i;
        }

    }
    return indice;
}

int FindClosestElement(int* tab, int size, int valf)
{
    int EcartMin = 10000000;
    int Ecart = tab[FindMaxIndex(tab, size)];
    int val;
    for (int i = 0; i < size; i++)
    {
        Ecart = abs(tab[i] - valf);
        if (EcartMin > Ecart)
        {
            EcartMin = Ecart;
            val = tab[i];
        }
    }
    return val;
}

int* RotateArrayRight(int* tab, int size)
{
    int temp = tab[size - 1];

    for (int i = size - 1; i > 0; i--)
    {
        tab[i] = tab[i - 1];
    }
    tab[0] = temp;
    return tab;
}

int* MoveZerosToEnd(int* tab, int size)
{
    int temp;
    int zerosCount = 0;

    for (int i = 0; i < size - zerosCount; i++)
    {
        if (tab[i] == 0)
        {
            for (int j = i; j < size - 1; j++)
            {
                temp = tab[j];
                tab[j] = tab[j + 1];
                tab[j + 1] = temp;
            }
            zerosCount++;
            i--;
        }
    }
    return tab;
}

int* InsertInSortedArray(int* tabsorted, int size, int val)
{
    int pos = 0;
    for (; pos < size - 1; pos++)
    {
        if (tabsorted[pos] >= val)
        {
            break;
        }
    }
    for (int j = size - 1; j > pos; j--)
    {
        tabsorted[j] = tabsorted[j - 1];
    }
    tabsorted[pos] = val;
    return tabsorted;
}

int* MergeSortedArrays(int* tab1, int* tab2, int size1, int size2)
{
    // Allouer un nouveau tableau de taille size1 + size2
    int* NewTab = (int*)malloc((size1 + size2) * sizeof(int));

    int i = 0, j = 0, k = 0;

    // Fusionner les deux tableaux tant qu'il reste des éléments dans les deux
    while (i < size1 && j < size2)
    {
        if (tab1[i] <= tab2[j])
        {
            NewTab[k] = tab1[i];
            i++;
        }
        else
        {
            NewTab[k] = tab2[j];
            j++;
        }
        k++;
    }

    // Copier les éléments restants de tab1 (s'il en reste)
    while (i < size1)
    {
        NewTab[k] = tab1[i];
        i++;
        k++;
    }

    // Copier les éléments restants de tab2 (s'il en reste)
    while (j < size2)
    {
        NewTab[k] = tab2[j];
        j++;
        k++;
    }

    return NewTab;
}

void SortArray(int* tab, int size)
{
    int temp;
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (tab[j] > tab[j + 1])
            {
                // Échanger les éléments
                temp = tab[j];
                tab[j] = tab[j + 1];
                tab[j + 1] = temp;
            }
        }
    }
}

int main()
{
    // Test de SortArray
    int tableauATrier[] = { 4, 2, 3, 1 };
    int size8 = sizeof(tableauATrier) / sizeof(int);
    std::cout << "Tableau avant tri : ";
    for (int b = 0; b < size8; b++)
    {
        std::cout << tableauATrier[b] << " ";
    }
    std::cout << std::endl;

    SortArray(tableauATrier, size8);

    std::cout << "Tableau apres tri : ";
    for (int b = 0; b < size8; b++)
    {
        std::cout << tableauATrier[b] << " ";
    }
    std::cout << std::endl;

    // Test de MergeSortedArrays
    int tab1[] = { 1, 2, 3 };
    int tab2[] = { 4, 5, 6 };
    int size1 = sizeof(tab1) / sizeof(int);
    int size2 = sizeof(tab2) / sizeof(int);

    int* fusion = MergeSortedArrays(tab1, tab2, size1, size2);

    std::cout << "Fusion : ";
    for (int i = 0; i < size1 + size2; i++)
    {
        std::cout << fusion[i] << " ";
    }
    std::cout << std::endl;
    free(fusion);

    // Test de InsertInSortedArray
    int val2;
    std::cout << "Veuillez insérer une valeur ?" << std::endl;
    std::cin >> val2;
    int pile5[5] = { 1,2,4,5 }; // Tableau avec une case supplémentaire
    int size7 = 5;
    int* res4;
    res4 = InsertInSortedArray(pile5, size7, val2);
    std::cout << "Apres insertion : ";
    for (int b = 0; b < size7; b++)
    {
        std::cout << res4[b] << " ";
    }
    std::cout << " " << std::endl;

    // Test de MoveZerosToEnd
    int pile4[] = { 0,1,0,3,12 };
    int size6 = sizeof(pile4) / sizeof(int);
    int* res3;
    res3 = MoveZerosToEnd(pile4, size6);
    std::cout << "Zeros a la fin : ";
    for (int b = 0; b < size6; b++)
    {
        std::cout << res3[b] << " ";
    }
    std::cout << " " << std::endl;

    // Test de RotateArrayRight
    int pile3[] = { 1,2,3,4,5 };
    int size5 = sizeof(pile3) / sizeof(int);
    int* res2;
    res2 = RotateArrayRight(pile3, size5);
    std::cout << "Rotation droite : ";
    for (int b = 0; b < size5; b++)
    {
        std::cout << res2[b] << " ";
    }
    std::cout << std::endl;

    // Test de FindClosestElement
    int pile2[] = { 1,5,9,15 };
    int size4 = sizeof(pile2) / sizeof(int);
    int ValRef;
    int res;
    std::cout << "Valeur de reference pour plus proche : ";
    std::cin >> ValRef;
    res = FindClosestElement(pile2, size4, ValRef);
    std::cout << "Element le plus proche : " << res << std::endl;

    // Test de FindMaxIndex
    int pile[] = { 3,5,2,8,4 };
    int val;
    int size3 = sizeof(pile) / sizeof(int);
    val = FindMaxIndex(pile, size3);
    std::cout << "Indice et valeur max : " << val << " " << pile[val] << std::endl;

    // Test de InverseArray
    int pi[] = { 1,2,3,4 };
    int size2 = sizeof(pi) / sizeof(int);
    std::cout << "Tableau inverse : ";
    InverseArray(pi, size2);
    std::cout << std::endl;
}