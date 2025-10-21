#include<iostream>
#include"Equipe.h"
#include"joueur.h"

using namespace std;


int main()
{
	Equipe p(11, "Wydad Athletic Club ", "wac", "maroc");
	Joueur J(8, "jamal", "herkas", "defenceur", "Marocain",p);
	J.afficher();
	Equipe* P = new Equipe(2, "Paris Saint-Germain ", "PSG", "la france");
	Joueur j(2, "hakimi", "achref", "Arrière Droit", "Marocaine", *P);
	cout << endl;
	j.afficher();
	delete P;
}
