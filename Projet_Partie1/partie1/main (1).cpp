#include <iostream>
int AskInt(int min, int max)
{
	int value;
	do
	{
		std::cout << "Nb entre " << min << " et " << max << std::endl;
	}
}
int RNG(int min,int max)
{
	return min + rand() % (max + 1 - min);
}

int Getplayerguess()
{
	int value;
	do
	{
		std::cout << "nb 1 à 100" << std::endl;
		std::cin >> value;
	} while (value < 1 || value > 100);
	return value;
}

int CheckGuess(int guess,int mysteryNumber)
{
	if (guess<mysteryNumber) 
		return -1;

	if (guess > mysteryNumber)
		return 1;

	else
		return 0;
	
}

int Choosedifficulty()
{
	int choice;
	int nb_try;

	do
	{
		std::cout << "Choississer la difficulté(1/2/3)" << std::endl;
		std::cin >> choice;
		switch (choice)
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
	} while (choice < 1 || choice>3);
}

void PlayGame()
{
	int randnumber = RNG(0,100);
	std::cout << "Mystery" << randnumber << std::endl;
	int NbTry = Choosedifficulty();
	int Trycount = 0;
	while (true)
	{
		int playerguess = Getplayerguess();
		int result = CheckGuess(playerguess, randnumber);
		Trycount++;
		if (result == -1)
		{
			std::cout << "Trop bas" << std::endl;
		}
		else if (Trycount == NbTry)
		{
			std::cout << "Plus d'essais restant DSL" << std::endl;
			break;
		}
		else if (result == 1)
		{
			std::cout << "Trop haut" << std::endl;
		}
		else
		{
			std::cout << "GG EZ" << std::endl;
			break;
		}
		
	}


}

int PLayAgain()
{
	std::cout << "Plus d'essais restant DSL" << std::endl;
	int answer;
	std::cin >> answer;

	return answer;
}
int main()
{
	srand(time(NULL));
	do
	{
		PlayGame();
	} while (PLayAgain());
	return 0;
}