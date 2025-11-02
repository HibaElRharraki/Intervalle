#include "TableauBorne.h"

TableauBorne::TableauBorne(int t, float bi, float bs) :Tableau(t),borneInf(bi), borneSup(bs)
{

}
float & TableauBorne::operator[](int i) 
{
		return operator[](i);
}

void TableauBorne::afficher() const {
	cout << "Tableau avec bornes [" << borneInf << ", " << borneSup << "] : " << endl;
		for (int i = 0; i < taille; i++)
		{
			cout << tab[i] << " " << endl;
		}
			

}

TableauBorne::~TableauBorne()
{
	cout<< "Destructeur de TableauBorne appele." << endl;
}

void TableauBorne::operator()(int i, float v)
{
	if (i>=0 && i< taille && v >= borneInf && v <= borneSup)
    {
		tab[i] = v;
	}
	else
	{ 
		cout << "Valeur d'indice "<<i<<" hors des bornes autorisees." << endl;
	}
}
