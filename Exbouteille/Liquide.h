#pragma once
#include<string>
#include<iostream>
using namespace std;

class Liquide
{
private:
	const string type;
	float densite;
public:
	Liquide( const string,float densite);
	void afficher();
	~Liquide();

};
