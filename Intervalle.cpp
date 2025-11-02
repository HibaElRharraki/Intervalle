
#include <iostream>
#include"Tableau.h"
#include"TableauBorne.h"

int main()
{
    Tableau T1(3);
    T1[0] = 1.1;
    T1[1] = 2.2;
    T1[2] = 3.3;
    cout << "Tableau T1: "<<endl;
    T1.afficher();

    Tableau T2 = T1; // Utilisation du constructeur de copie
    cout << "Tableau T2 (copie de T1): "<<endl;
    T2.afficher();

    Tableau T3(2);
    T3[0] = 12;
    T3[1] = 2.3;
    cout << "Tableau T3:" << endl;
    T3.afficher();

    T1 = T3;//affectation
    cout << "Tableau T1 apres l'affectation" << endl;
    T1.afficher();

    TableauBorne tb1(3, 0, 10.2);
    tb1(0, 9);
    tb1(1, 7.8);
    tb1(2, 12);
    tb1.afficher();

    
     
}

