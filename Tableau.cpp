#include "Tableau.h"
#include "TableauBorne.h"

Tableau::Tableau(int t):taille(t)
{
	tab = new float [taille];
	for (int i = 0; i < taille; i++)
	{
		tab[i] = 0;
	}
}
Tableau::Tableau(const Tableau& T) 
{
	this->taille = T.taille;
	this->tab = new float[taille];
	for (int i = 0; i < taille; i++)
	{
		this->tab[i] = T.tab[i];
	}
}

Tableau Tableau::operator=(const Tableau& T)
{
	if (this != &T)
	{
	    delete[] this->tab;
	    this->taille = T.taille;
	    this->tab = new float[taille];
		for (int i = 0; i < taille; i++)
	    {
		this->tab[i] = T.tab[i];
     	}
	}
	return *this;

}



float & Tableau::operator[](int i)
{
	return tab[i];
}

void Tableau::afficher() const
{
	for (int i = 0; i < taille; i++)
    {
		cout << tab[i] << " " << endl;
	}

}



Tableau::~Tableau()
{
	delete[] tab;
	this->tab = nullptr;
}

