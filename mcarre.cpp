#include <iostream>
#include "carre.h"
using namespace std;

int main() {

	CCarre c1;
	c1.setsx(10);
	c1.setsy(20);
	c1.setcote(50);
	c1.afficher();

	// Question 3 : Test des Getters
	cout << "Getters -> sx=" << c1.Getsx() << ", sy=" << c1.Getsy() << ", cote=" << c1.Getcote() << endl;


	// Question 4 : Test Deplacer directionnel
	c1.Deplacer('s', 15);
	c1.afficher();

	// Question 5 : Test surcharge Deplacer vecteur
	c1.Deplacer(10, -5);
	c1.afficher();

	// Question 6 : Tableau de 4 carrés
	CCarre tab[4];
	for (int i = 0; i < 4; i++) {
		tab[i].setsx(i * 10);
		tab[i].setsy(i * 20);
		tab[i].setcote(25 + i * 5);
		tab[i].afficher();
	}
	// Question 7 : Test constructeur paramétré
	CCarre c2(100, 150, 80);
	c2.afficher();

	// Question 8 : Allocation dynamique avec new et delete
	CCarre* pCarre = new CCarre(200, 250, 40);
	pCarre->afficher();
	pCarre->Deplacer('e', 30);
	pCarre->afficher();
	delete pCarre; // Toujours libérer la mémoire !


	return 0;
}
