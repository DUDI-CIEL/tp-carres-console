#pragma once

class CCarre {
private:
	int sx; // coordonne de x
	int sy; // coordonne de y
	int cote; // longueur du cote

public:
	void Setsx(int sx1); // affecte la valeur sx1 a sx
	void Setsy(int sy1); // affecte la valeur sy1 a sy
	void Setcote(int cote1);// affecte la valeur cote1 a cote
	void Afficher(); // affiche les caracteristiques du carre

	//Q3
	int Getsx(); //retourne la coordonné de sx
	int Getsy(); //retourne la coordonné de sy
	int GetCote(); //retourne la coordonné du côté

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

