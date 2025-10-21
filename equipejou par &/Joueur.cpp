#include "Joueur.h"
#include "Equipe.h"
#include<iostream>


Joueur::Joueur(int n, string no, string p,string x, string po, Equipe& P) :numj(n), nom(no), prenom(p), nationnalite(x),Postejeu(po), equipe(P)
{}

void Joueur::afficher() const
{
	cout << "joueur est de numero:" << this->numj << endl;
	cout << "le nom:" << this->nom << endl;
	cout << "le prenom:" << this->prenom << endl;
	cout << "son poste:" << this->Postejeu << endl;
	cout << "son nationnalite:" << this->nationnalite << endl;
	this->equipe.afiche();


}
