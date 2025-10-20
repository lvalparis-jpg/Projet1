#include <iostream>

int GenerateRandomNumber(int min, int max)
{
	return rand() % (max - min + 1) + min;
}
int GetPlayerGuess()
{
	int guess;
	std::cout << "Saisir un nombre entre 1 et 100 : " << std::endl;
	std::cin >> guess;

	while (guess >= 1 && guess<=100)
	{
		std::cout << "Saisir un nombre entre 1 et 100 : " << std::endl;
		std::cin >> guess;
	}
	return 0;
}
int CheckGuess(int guess, int mysteryNumber)
{
	if (guess > mysteryNumber)
	{
		std::cout << "Retourne : -1" << std::endl;
	}
	else if (guess < mysteryNumber)
	{
		std::cout << "Retourne : 1" << std::endl;
	}
	else
	{
		std::cout << "Retourne : 0" << std::endl;
	}
	return 0;
}
int PlayGame()
{

}
int ChooseDifficulty()
{

}
int CalculateScore(int attemptsLeft, int difficulty)
{

}
int AskToPlayAgain()
{

}
int main203()
{
	GenerateRandomNumber(1,100);

	return 0;
}