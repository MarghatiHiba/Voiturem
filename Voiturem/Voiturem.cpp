// Voiturem.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include "Vehicule.h"
#include"Voiture.h"
#include"Moteur.h"
#include "Voiture_electron.h"


int main()
{
    cout << "v1" << endl;
    Moteur* m1 = new Moteur(1999, 70);
    Moteur* m2 = new Moteur(1994, 70);
    Vehicule* V1 = new Voiture(4, " rouge", 100, "Toyouta", m1);
    V1->afficher();
    Voiture* V2 = new Voiture_electron(4, " rouge", 100, "Toyouta", m2,80);
    cout << "v2" << endl;
    V2->afficher();

}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
