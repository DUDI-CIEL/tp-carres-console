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

	return 0;
}
