#pragma once

class CCarre {
private:
	int sx; // coordoné de x
	int sy; // coordoné de y
	int cote; // longueur de la cote

public:
	void setsx(int sx1); // ajoute la valeur sx1 a sx
	void setsy(int sy1); // ajoute la valeur de sy1 a sy
	void setcote(int cote1);// ajoute la valuer de cote1 a cote
	void afficher(); //affixche les caratéristiques du carré

	//Q3
	int Getsx(); //retourne la coordonné de sx
	int Getsy(); //retourne la coordonné de sy
	int Getcote(); //retourne la coordonné du côté

	// Question 4 : Déplace le carré selon une direction ('n','s','e','o') et un saut
    // Entrées : direction (char), saut (int) | Sortie : aucune
	void Deplacer(char direction, int saut);

	// Question 5 : Surcharge de Deplacer par vecteur (dx, dy)
// Entrées : dx (int), dy (int) | Sortie : aucune
	void Deplacer(int dx, int dy);

	// Question 7 : Constructeurs
// Constructeur par défaut : initialise tout à 0
	CCarre();
	// Constructeur paramétré : initialise sx, sy et cote
	CCarre(int sx1, int sy1, int cote1);


};

