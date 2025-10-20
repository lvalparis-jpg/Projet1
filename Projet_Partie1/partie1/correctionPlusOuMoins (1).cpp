#include <iostream>

int AskInt(int min, int max)
{
	int value;
	do
	{
		std::cout << "Nombre entre " << min << " et " << max << std::endl;
		std::cin >> value;

	} while (value < min || value > max);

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

void DisplayChar(int count, char c)
{
	for (int i = 0; i < count; i++) {
		std::cout << c;
	}
}

void WriteProgressionBar(float ratio, int size = 10, char full = '#', char empty = '.') {
	int fullCount = ratio * size;
	int emptyCount = size - fullCount;

	DisplayChar(fullCount, full);
	DisplayChar(emptyCount, empty);
}

int GetDistance(int a, int b) {
	int distance = a - b;

	if (distance < 0) {
		distance *= -1;
	}

	return distance;
}
//[...>>|.....]


//[.....|<<...]


void DisplayCursor(float ratio, int side) //-1 ou 1 
{
	if (side == -1)
	{
		WriteProgressionBar(ratio, 10, '.', '>');
		std::cout << '|';
		DisplayChar(10, '.');
	}
	else if (side == 1)
	{
		DisplayChar(10, '.');
		std::cout << '|';
		WriteProgressionBar(1 - ratio, 10, '<', '.');

	}
	else {
		std::cout << "[.....|.....]" << std::endl;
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
		int playerGuess = AskInt(1, 100);
		int result = CheckGuess(playerGuess, randNumber);
		float ratio = 1 - GetDistance(playerGuess, randNumber) / 100.f;
		//WriteProgressionBar(ratio);
		DisplayCursor(ratio, result);
		tryCount++;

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
