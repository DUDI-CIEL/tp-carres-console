#include<iostream>
#include "carre.h"
using namespace std;

void CCarre::setsx(int sx1) { sx = sx1; }
void CCarre::setsy(int sy1) { sy = sy1; }
void CCarre::setcote(int cote1) { cote = cote1; }

void CCarre::afficher() {
	cout << "Carre : sx = " << sx << ",sy = " << sy << ",cote = " << cote << " px" << endl;
}
// Question 3
int CCarre::Getsx() { return sx; }
int CCarre::Getsy() { return sy; }
int CCarre::Getcote() { return cote; }
