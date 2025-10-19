#pragma once
#include <iostream>
using namespace std;

class Tableau
{
private:
	int* data;
	int taille;
public:
	Tableau(int);
	Tableau operator+(const Tableau &)const;
	void afficher();
	void remplissage();
	~Tableau();
};
