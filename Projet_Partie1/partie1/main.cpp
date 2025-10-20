#include <iostream>

int ex1()
{
	int i;
	int j;
	int l;

	std::cout << "Quelle est la taille du fichier" << std::endl;
	std::cin >> i;
	j = i * 1024;
	l = j * 8;
	std::cout << "Fichier: " << j << " octets, soit " << l << " bits." << std::endl;



	return 0;
}

int ex2()
{
	float i;
	int j;
	float l;

	std::cout << "Quel est le montant dépense ?" << std::endl;
	std::cin >> i;
	std::cout << "Combien de jeux ont ete achetes ?" << std::endl;
	std::cin >> j;

	l = i / j;
	std::cout << "Prix moyen par jeu : " << l << std::endl;

	return 0;
}

int ex3()
{
	char c;
	
	std::cout << "Saisir un caractere" << std::endl;
	std::cin >> c;
	int i = (int)c;
	std::cout << "Code ASCII du caractere"<<c<<" : "<<i<< std::endl;

	return 0;
}
int ex4()
{
	int i;
	std::cout << "Taux de réussite" << std::endl;
	std::cin >> i;
	if (i < 50)
	{
		std::cout << "Rang : Bronze"<< std::endl;
	}
	else if (i >= 50 && i < 70)
	{
		std::cout << "Rang : Argent"<< std::endl;
	}
	else if (i >= 70 && i < 90)
	{
		std::cout << "Rang : Or"<< std::endl;
	}
	else
	{
		std::cout << "Rang : Legende"<< std::endl;
	}

	return 0;
}

int ex5()
{
	int i;
	int j;

	std::cout << "Nombre d'emprunts en cours ?" << std::endl;
	std::cin >> i;
	std::cout << "Carte premium ?" << std::endl;
	std::cin >> j;
	if (j = 1 && i >= 5)
	{
		std::cout << "Refuse" << std::endl;
	}
	else if(j!= 1 && i >=3)
	{
		std::cout << "Refuse" << std::endl;
	}
	else
	{
		std::cout << "Autorise" << std::endl;
	}
	std::cout << "Code ASCII du caractere" << " : " << i << std::endl;

	return 0;
}
int ex6()
{

	return 0;
}
int main2()
{
	ex1();
	ex2();
	ex3();
	ex4();
	ex5();
	return 0;
}