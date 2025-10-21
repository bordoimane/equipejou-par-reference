#pragma once
#include<iostream>
#include"Equipe.h"
using namespace std;
class Joueur
{
private:
	string nom;
	string prenom;
	string Postejeu;
	string nationnalite;
	Equipe& equipe;
	int numj;
public:
	Joueur(int , string , string , string,string, Equipe& );
	void afficher()const;

};


