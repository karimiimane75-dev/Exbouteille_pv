#include "Bouteille.h"
#include"Liquide.h"
Bouteille::Bouteille(Liquide l, float qt,const string m) :liq(l), quantite(qt), marque(m)
{
	cout << "call for bouteille construcor" << endl;
}

void Bouteille::afficher()
{
	this->liq.afficher();
	cout << "qt=" <<this->quantite<< endl;
	cout << "marque=" <<this->marque<< endl;
}

Bouteille::~Bouteille()
{
	cout << "call for bouteille destrictor" << endl;
}
