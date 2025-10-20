#include <iostream>
int main4()
{
	//ex1
	int L;
	int l;

	std::cout << "Quelle est la longueur du terrain ?";
	std::cin >> L;
	std::cout << "Quelle est la largeur";
	std::cin >> l;

	int S = L*l;

	int P = L*2 + l*2;

	std::cout << "Surface : " << S << "m², perimetre : " << P << std::endl;

	//ex2
	float prix;
	int entier;
	float decimal;

	std::cout << "Quel est le prix en euros ?" << std::endl;
	std::cin >> prix;

	entier = (int)prix;  // Partie entière (euros)
	decimal = (prix - entier) * 100;  // Partie décimale convertie en centimes

	std::cout << "Montant total : " << entier << " euros et " << decimal << " centimes." << std::endl;


	//exo3

	int nb_pizza;
	int nb_amis;
	
	std::cout << "Combien de pizzas ont été commandées ?" << std::endl;
	std::cin >> nb_pizza;
	std::cout << "Combien d'amis sont presents ?" << std::endl;
	std::cin >> nb_amis;
	int parts = nb_pizza * 8;
	int parts_par_personne = parts / nb_amis;
	int parts_restantes = parts % nb_amis;
	std::cout << parts_par_personne << " parts par personne, il reste " << parts_restantes << "parts en plus." << std::endl;

	// exo4

	int temps_total;
	
	std::cout << "Combien de secondes de jeu au total ?" << std::endl;
	std::cin >> temps_total;
	int hour = temps_total / 3600;
	int min = (temps_total / 60) % 60;
	int sec = temps_total%60;
	std::cout << " Temps total : "<< hour<<"h "<<min<<"min "<<sec <<"s." << std::endl;
	return 0;
}