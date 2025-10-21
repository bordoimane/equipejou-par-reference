#include "Equipe.h"
using namespace std;
Equipe::Equipe(int i, string n, string l, string p) :nbrjoueur(i), nom(n), logo(l), payer(p)
{
}

void Equipe::afiche() const
{
	cout << "inf sur son equipe" << endl;
	cout << "le nom equipe:" << this->nom << endl;
	cout << "le nbrjoueur equipe:" << this->nbrjoueur << endl;
	cout << "logo:" << this->logo << endl;
	cout << "payer de cet equipe:" << this->payer << endl;

}
