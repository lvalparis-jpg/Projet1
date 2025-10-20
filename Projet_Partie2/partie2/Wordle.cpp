#include <iostream>
#include <cstdlib>
int taille = 5;
int attempts = 5;
const char* tab[5]= {"pomme", "table","livre","chaud","arbre"};

int GetLenght(char* string)
{
	int lenght = 0;
	while (string[lenght] != '\0')
	{
		lenght++;
	}
	return lenght;
}

int GenerateRandomNumber2(int min, int max)
{
	return min + rand() % (max + 1 - min);
}

bool IsIndexUsed(int* tab, int rng, int size)
{
	bool res = false;
	for (int i = 0; i < size; i++)
	{
		if (rng == tab[i])
		{
			res = true;
		}
	}
	return res;
}

int* AddUsedIndex(int* tab1,int size,int indice)
{
	int* tab = (int*)malloc((5) * size +1);
	for (int i = 0;i<size;i++)
	{
		tab[i] = tab1[i];
	}
	tab[size] = indice;
	free(tab1);
	return tab;
}

int GetSecretWordIndex(const char* tab,int* tabl,int rng,int size)
{
	
	int indice = -1;
	for (int i = 0; i < size; i++)
	{
		if (!IsIndexUsed(tabl,rng,size))
		{
			indice = rng;
			tabl = AddUsedIndex(tabl, size, indice);
			return indice;
		}
	}
	return indice;
}

bool GetPlayerGuess()
{
	char* mot;
	std::cin >> mot;
	int size = GetLenght(mot);
	if (size != 5)
	{
		for (int i = 0; i < size; i++)
		{
			if (mot[i] > 96 && mot[i] < 123)
			{

			}
		}
	}

}


int main()
{
	srand(time(NULL));
	int ind;
	const char* mot;
	int randNumber = GenerateRandomNumber2(1, 5);
	int* tabutilise = (int*)malloc((5) * sizeof(int));
	ind = GetSecretWordIndex(tab,tabutilise, randNumber,5);
	if (ind == -1)
	{
		std::cout << "plus de mot disponible" << std::endl;
	}
	else
	{
		mot = tab[ind];
	}
}
