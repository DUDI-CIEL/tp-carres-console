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

// Question 4
void CCarre::Deplacer(char direction, int saut) {
    if (direction == 'n') sy -= saut;      // Nord (haut)
    else if (direction == 's') sy += saut; // Sud (bas)
    else if (direction == 'o') sx -= saut; // Ouest (gauche)
    else if (direction == 'e') sx += saut; // Est (droite)
}
// Question 5
void CCarre::Deplacer(int dx, int dy) {
    sx += dx;
    sy += dy;
}

// Question 7
CCarre::CCarre() {
    sx = 0; sy = 0; cote = 0;
}

CCarre::CCarre(int sx1, int sy1, int cote1) {
    sx = sx1; sy = sy1; cote = cote1;
}
