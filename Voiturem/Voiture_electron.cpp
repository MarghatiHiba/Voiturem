
#include "Voiture_electron.h"
Voiture_electron::Voiture_electron(int qte, string color, int vitesse, string marque, Moteur*m, int v) :Voiture(qte,color,vitesse,marque,m)
{
	this->niveaubatt = v;
}

void Voiture_electron::afficher() const
{
	cout << "Niveau de batterie:" << this->niveaubatt << endl;
	this->Voiture::afficher();
}

Voiture_electron::~Voiture_electron()
{
}