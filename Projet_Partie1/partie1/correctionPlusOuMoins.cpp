#include <iostream>

int AskInt(int min, int max)
{
	int value;
	bool isValid = false;

	do
	{
		std::cout << "Veuillez entrer un nombre entre " << min << " et " << max << " : ";

		// Vérifie si la saisie a échoué
		std::cin >> value;
		if (std::cin.fail())
		{
			// Gestion des erreurs de saisie (si l'utilisateur entre des lettres)
			std::cout << "Erreur : Veuillez entrer un nombre valide." << std::endl;
			std::cin.clear(); // Réinitialise l'état d'erreur
			std::cin.ignore(10000, '\n'); // Vide le buffer d'entrée
		}
		else if (value < min || value > max)
		{
			std::cout << "Le nombre doit être entre " << min << " et " << max << "." << std::endl;
		}
		else
		{
			isValid = true;
		}

	} while (!isValid);

	return value;
}

int GenerateRandomNumber(int min, int max)
{
	return min + rand() % (max + 1 - min);
}

int CheckGuess(int guess, int mysteryNumber)
{
	if (guess < mysteryNumber)
		return -1;

	if (guess > mysteryNumber)
		return 1;

	return 0;
}

int ChooseDifficulty()
{
	switch (AskInt(1, 3))
	{
	case 1:
	{
		return 8;
	}
	case 2:
	{
		return 5;
	}
	case 3:
	{
		return 3;
	}
	}
}
void ProgressBar(int currentTry, int maxTries)
{
	// Calcul du pourcentage simple
	int percent = (currentTry * 100) / maxTries;

	std::cout << "Essais: " << currentTry << "/" << maxTries << " [";

	// Barre simple avec 10 segments
	for (int i = 0; i < 5; i++) {
		if (i < currentTry) {
			std::cout << "=";  // Partie remplie
		}
		else {
			std::cout << ".";  // Partie vide
		}
	}

	std::cout << "] " << percent << "%" << std::endl;
}

void HotNCold(int mysterynumber, int choicenb)
{
	int ecart = abs(mysterynumber - choicenb);

	if (ecart <= 5)
	{
		std::cout << "Brulant!" << std::endl;
	}
	else if (ecart <= 15)
	{
		std::cout << "Chaud!" << std::endl;
	}
	else if (ecart <= 30)
	{
		std::cout << "Tiede!" << std::endl;
	}
	else if (ecart <= 50)
	{
		std::cout << "Froid" << std::endl;
	}
	else
	{
		std::cout << "Glacial" << std::endl;
	}
}
void PlayGame()
{
	int randNumber = GenerateRandomNumber(1, 100);

	//#TOREMOVE DEBUG
	std::cout << "Mystery: " << randNumber << std::endl;
	int nbTry = ChooseDifficulty();
	int tryCount = 0;

	while (true)
	{
		// Affiche la barre de progression AVANT de demander le nombre
		ProgressBar(tryCount, nbTry);

		int playerGuess = AskInt(1, 100);
		int result = CheckGuess(playerGuess, randNumber);
		tryCount++;

		// Appel du système Chaud/Froid
		HotNCold(randNumber, playerGuess);

		if (result == 0)
		{
			std::cout << "Bravo" << std::endl;
			break;
		}
		else if (tryCount == nbTry)
		{
			std::cout << "vous avez atteint votre nombre de try" << std::endl;
			break;
		}
		else if (result == 1)
		{
			std::cout << "Trop haut" << std::endl;
		}
		else
		{
			std::cout << "Trop bas" << std::endl;
		}
	}
}
int PlayAgain()
{
	std::cout << "Voulez vous rejouer ?" << std::endl;
	return AskInt(0, 1);
}

int main()
{
	srand(time(NULL));
	do
	{
		PlayGame();

	} while (PlayAgain());

	return 0;
}
