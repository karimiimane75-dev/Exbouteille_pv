#include "Liquide.h"
Liquide::Liquide(const string t,float d) :type(t),densite(d)
{
	cout << "call for liquide construcor" << endl;
}
void Liquide::afficher()
{
	cout << "type =" << this->type << endl;
	cout<< "densite="<<this->densite << endl;
}

Liquide::~Liquide()
{
	cout << "call for liquide destrictor" << endl;
}