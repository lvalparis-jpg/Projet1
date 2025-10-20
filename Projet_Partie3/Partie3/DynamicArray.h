#include <iostream>
#include "DynamicArray.h"

int main()
{
    DynamicArray da;

    CreateDynamicArray(&da, 3);

    AddElement(&da, 10);
    AddElement(&da, 20);
    AddElement(&da, 30);
    DisplayArray(&da);

    AddElement(&da, 40);
    DisplayArray(&da);

    InsertElement(&da, 1, 15);
    DisplayArray(&da);

    Set(&da, 2, 25);
    DisplayArray(&da);

    std::cout << "Element a l'index 2: " << Get(&da, 2) << std::endl;

    RemoveElement(&da, 3);
    DisplayArray(&da);

    FreeArray(&da);

    return 0;
}