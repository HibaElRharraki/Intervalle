#pragma once
#include<iostream>
using namespace std;
class Tableau
{
protected:
	int taille;
	float* tab;
public:
	Tableau(int t);
	Tableau(const Tableau& T);
	Tableau operator=(const Tableau& T);
	float & operator[](int i) ;
	void afficher() const;
	~Tableau();

};

