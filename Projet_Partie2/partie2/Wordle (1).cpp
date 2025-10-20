#include <iostream>
#include <cstdlib>
int taille = 5;
int attempts = 5;
bool res;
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

bool FindCharacter(char* string, char c)
{
	bool resu = false;
	int size1 = GetLenght(string);
	for (int i = 0; i < size1; i++)
	{
		if (string[i] == c)
		{
			resu = true;
		}
	}


	return resu;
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

int GetSecretWordIndex(const char** tab,int* tabl,int rng,int size)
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

char* GetPlayerGuess()
{
	char* mot = (char*)malloc(sizeof(char)*5);
	std::cin >> mot;
	int size = GetLenght(mot);
	res = false;
	if (size == 5)
	{
		for (int i = 0; i < size; i++)
		{
			if (mot[i] > 96 && mot[i] < 123)
			{
				res = true;
			}
			else
			{
				res = false;
			}
		}
	}
	return mot;
}

bool CompareWords(const char* mot,char* mot_Player)
{
	char* word = (char*)malloc(sizeof(char) * 5);
	int size = GetLenght(word);
	for (int i = 0; i < size; i++)
	{
		word[i] = mot[i];
	}
	bool resu = false;
	
	for (int i = 0; i < size; i++)
	{
		
		if (word[i] == mot_Player[i])
		{
			std::cout << "\033[32m" << mot_Player[i] << "\033[0m";
		}
		else if (FindCharacter(word, mot_Player[i]))
		{
			std::cout << "\033[33m" << mot_Player[i] << "\033[0m";
		}
		else
		{
			std::cout << "\033[31m" << mot_Player[i] << "\033[0m";
		}

	}
	if (mot_Player = word)
	{
		resu = true;
	}
	
	return resu;
}

int main()
{
	srand(time(NULL));
	int ind;
	bool resu;
	const char* mot;
	int randNumber = GenerateRandomNumber2(1, 5);
	int* tabutilise = (int*)malloc((5) * sizeof(int));
	ind = GetSecretWordIndex(tab,tabutilise, randNumber,5);
	mot = "solution temporaire";
	if (ind != -1)
	{
		mot = tab[ind];
	}
	else
	{
		std::cout << "plus de mot disponible" << std::endl;
	}
	std::cout << "Entrez un mot de 5 lettres : >> ";
	char* Guess_mot = GetPlayerGuess();
	while ()
	{
		std::cout << " Erreur : Entrez un mot de 5 lettres : >> ";
		Guess_mot = GetPlayerGuess();
	}

	resu = CompareWords(mot, Guess_mot);

}
