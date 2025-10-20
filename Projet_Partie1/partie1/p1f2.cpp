#include <iostream>

int ex11() 
{
	int score1;
	int score2;
	std::cout << "Score du joueur 1 :";
	std::cin >> score1;
	std::cout << "Score du joueur 2 ";
	std::cin >> score2;
	if (score1 == score2)
	{
		std::cout << "Egalite" << std::endl;
	}
	else if (score1 < score2)
	{
		std::cout << "Le joueur 2 a gagne" << std::endl;
	}
	else
	{
		std::cout << "Le joueur 1 a gagne" << std::endl;
	}
	return 0;

}
int ex21()
{
	int score1;
	int score2;
	int score3;
	int best_score;

	std::cout << "Score 1 :" << std::endl;
	std::cin >> score1;
	std::cout << "Score 2 :" << std::endl;
	std::cin >> score2;
	std::cout << "Score 3 :" << std::endl;
	std::cin >> score3;
	best_score = score1;
	if (best_score < score2)
	{
		best_score = score2;

		if( best_score < score3)
		{
			best_score = score3;
			std::cout << "Le meilleure score est " << best_score << std::endl;
		}
	}
	else if (best_score < score3)
	{
		best_score = score3;
		std::cout << "Le meilleure score est " << best_score << std::endl;
	}
	else
	{
		std::cout << "Le meilleure score est " << best_score << std::endl;
	}
	return 0;
}
int ex31()
{
	int nb_player;
	std::cout << "Saisir le nombre de joueurs : " << std::endl;
	std::cin >> nb_player;
	if (nb_player % 2 == 0)
	{
		std::cout << "Le nombre de joueurs est pair" << std::endl;

	}
	else
	{
		std::cout << "Le nombre de joueurs est impair" << std::endl;
	}
	return 0;
}
int ex41()
{
	int year;
	std::cout << "Annee" << std::endl;
	std::cin >> year;

	if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
	{
		std::cout << "L'année est bissextile." << std::endl;
	}
	else
	{
		std::cout << "L'annee n'est pas bissextile." << std::endl;
	}
	return 0;
}
int main()
{
	ex11();
	ex21();
	ex31();
	ex41();

	return 0;
}