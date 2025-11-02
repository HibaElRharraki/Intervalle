#pragma once
#include "Tableau.h"
class TableauBorne : public Tableau
{
private:
	float borneInf;
	float borneSup;
public:
	TableauBorne(int, float, float);
	float & operator[](int i) ;
	void afficher() const;
	~TableauBorne();
	void operator()(int i,float v);
};


