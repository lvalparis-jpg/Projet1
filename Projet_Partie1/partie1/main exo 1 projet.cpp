#include <iostream>

int exo1()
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

int exo2()
{
	int i;
	int j;
	int l;

	std::cout << "Quel est le montant dépensé ?" << std::endl;
	std::cin >> i;
	std::cout << "Combien de jeux ont été achetés ?" << std::endl;
	std::cin >> j;

	l = i / j;
	std::cout << "Prix moyen par jeu : " << l << std::endl;

	return 0;
}

int main()
{
	//exo1();
	exo2();


}