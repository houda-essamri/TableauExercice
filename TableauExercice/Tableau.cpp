
#include "Tableau.h"


Tableau::Tableau(int taille): taille(taille)
{
	//cout << "Donner la taille du tableau : ";
	//cin >> this->taille;
	this->data = new int[this->taille];
	for (int i = 0; i < this->taille; i++)
		this->data[i] = 0;
}


Tableau Tableau::operator+(const Tableau & T) const
{

	if (this->taille >= T.taille)
	{
		Tableau T3(this->taille);
		T3.taille = this->taille;
		for (int i = 0; i < this->taille; i++)
		{
			if (i < T.taille)
				T3.data[i] = T.data[i] + this->data[i];
			else 
				T3.data[i] = this->data[i];
		}	
		return T3;
	}
	else
	{
		Tableau T3(T.taille);
		T3.taille = T.taille;
		for (int i = 0; i < T.taille; i++)
		{
			if (i < this->taille)
				T3.data[i] = T.data[i] + this->data[i];
			else
				T3.data[i] = T.data[i];
		}
		return T3;
	}

}

void Tableau::afficher()
{
	cout << "Tableau :" << endl;
	for (int i = 0; i < this->taille; i++)
	{
		cout << this->data[i] << "\t" ;
	}
	cout << endl;
}

void Tableau::remplissage()
{
	cout << "Remplir le tableau :" << endl;
	for (int i = 0; i < this->taille; i++)
	{
		cout << "T[" << i << "] = " ;
		cin >> this->data[i];
	}
}

Tableau::~Tableau()
{
	delete [] this->data;
}
