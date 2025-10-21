#pragma once
#include<string>
#include<iostream>
#include"Liquide.h"
using namespace std;
class Bouteille
{
private:
	Liquide liq;
	float quantite;
	const string marque;
public:
	Bouteille(Liquide ,float,const string);
	void afficher();
	~Bouteille();
};

