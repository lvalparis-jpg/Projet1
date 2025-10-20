#include <iostream>

int ex101()
{
	int n;
	int i = 0;
	std::cout << "n ?" << std::endl;
	std::cin >> n;
	if (n > 0)
	{
		while (i <= n)
		{
			if (i % 2 == 0)
			{
				std::cout << " " << i << " " << std::endl;
				i++;
			}
		}
	}
	else
	{
		std::cout << "Aucun nombres a afficher" << std::endl;
	}
	return 0;
}
int ex201()
{
	int premium;
	float total = 0;
	int nb_article;
	int prix_article;
	int q_article;
	std::cout << "Nombre d'articles ?" << std::endl;
	std::cin >> nb_article;
	while(nb_article != 0)
	{
		std::cout << "Prix article ? "<< nb_article<< std::endl;
		std::cin >> prix_article;
		std::cout << "Quantité de l’article ? "<< nb_article << std::endl;
		std::cin >> q_article;
		total = total + prix_article * q_article;
		nb_article = nb_article - 1;
	}
	std::cout << "Premium ?"<< std::endl;
	std::cin >> premium;
	if (premium == 1 && total >= 50)
	{
		total = total * (float) 0,90;
		std::cout << "Total a payer : "<< total << std::endl;
	}
	else if (premium != 1 && total >= 100)
	{
		total = total * 0,90;
		std::cout << "Total a payer : " << total << std::endl;
	}
	else
	{
		std::cout << "Total a payer : " << total << std::endl;
	}
	return 0;
}
int ex301()
{
	int montant;
	int nb_500 = 0;
	int nb_100 = 0;
	int nb_50 = 0;
	int nb_20 = 0;
	int nb_10 = 0;
	std::cout << "Combien voulez-vous retirer ? " << std::endl;
	std::cin >> montant;
	if (montant < 10 && montant % 10 != 0)
	{
		std::cout << "Veuillez inserer une autre somme " << std::endl;
	}
	while (montant != 0)
	{
		while (montant >= 500)
		{
			nb_500++;
			montant = montant - 500;
		}
		while (montant >= 100)
		{
			nb_100++;
			montant = montant - 100;
		}
		while (montant >= 50)
		{
			nb_50++;
			montant = montant - 50;
		}
		while (montant >= 20)
		{
			nb_20++;
			montant = montant - 20;
		}
		while (montant >= 10)
		{
			nb_10++;
			montant = montant - 10;
		}
	}
	std::cout << "Voici ";

	if (nb_500 > 0)
		std::cout << nb_500 << " billet de 500€, ";
	if (nb_100 > 0)
		std::cout << nb_100 << " billet de 100€, ";
	if (nb_50 > 0)
		std::cout << nb_50 << " billet de 50€, ";
	if (nb_20 > 0)
		std::cout << nb_20 << " billet de 20€, ";
	if (nb_10 > 0)
		std::cout << nb_10 << " billet de 10€";

	std::cout << std::endl;
	return 0;
}
int ex401()
{
	int secret_code;
	int code;
	std::cout << "Definir le code secret ? " << std::endl;
	std::cin >> secret_code;
	std::cout << "Saisir le code ? " << std::endl;
	std::cin >> code;
	while (code != secret_code)
	{
		std::cout << "Saisir le code ? " << std::endl;
		std::cin >> code;
	}
	std::cout << "Connexion réussie" << std::endl;
	return 0;
}
int main3()
{
	ex101();
	ex201();
	ex301();
	ex401();
	return 0;
}