#pragma once
#include "Vehicule.h"
#include"Moteur.h"
#include "Voiture.h"
class Voiture_electron :public Voiture
{
private:
	int niveaubatt;
public:
	Voiture_electron(int qte, string color, int vitesse, string marque, Moteur*m, int v);
	void afficher() const override;
	~Voiture_electron();
};
