#pragma once
#include<iostream>
using namespace std;
class Equipe
{
private:
	string nom;
	string logo;
	string payer;
	const int  nbrjoueur;

public:
	Equipe(int, string, string, string);
	void afiche()const;

};


