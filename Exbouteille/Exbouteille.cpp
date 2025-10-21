// Exbouteille.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Bouteille.h"
#include"Liquide.h"
int main()
{
	Liquide L1("eau",15);
	Liquide* L2 = new Liquide("juce",15);
	Bouteille* B2 = new Bouteille(*L2, 30, "jutos");
	Bouteille B1(L1,20,"Ain Atlass");
	B1.afficher();
	B2->afficher();
	delete B2;
	delete L2;

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
