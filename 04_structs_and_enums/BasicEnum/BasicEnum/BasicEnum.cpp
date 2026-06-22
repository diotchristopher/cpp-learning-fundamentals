// BasicEnum.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

// Énumération (classique) qui représente les directions possibles
enum Direction {
    Haut,
    Bas,
    Gauche,
    Droite
};

int main() {
    Direction deplacement = Droite; // Affecte une valeur parmi l'ensemble défini

    cout << "Déplacement du joueur : ";

    switch (deplacement) {
    case Haut:
        cout << "Haut" << endl;
        break;
    case Bas:
        cout << "Bas" << endl;
        break;
    case Gauche:
        cout << "Gauche" << endl;
        break;
    case Droite:
        cout << "Droite" << endl;
        break;
    default:
        cout << "Direction inconnue" << endl; // ne devrait jamais arriver avec enum
        break;
    }

    // Erreur 1 : valeur magique non documentée
    int directionInvalide = 3; // Que signifie 3 ? C’est dangereux sans enum
    if (directionInvalide == 3) {
        cout << "Déplacement vers une direction inconnue (utilisation d’un chiffre brut)." << endl;
    }

    // Erreur 2 : valeur non prévue
    Direction mauvaiseDirection = static_cast<Direction>(42); // pas de vérification à la compilation
    cout << "Test d'une direction invalide : ";
    switch (mauvaiseDirection) {
    case Haut:
    case Bas:
    case Gauche:
    case Droite:
        cout << "Direction valide (mais inattendue)" << endl;
        break;
    default:
        cout << "Direction inconnue détectée (valeur hors enum)" << endl;
        break;
    }

    // Erreur 3 : confusion de types sans enum
    int couleur = 1; // Imaginons que 1 = Vert
    int taille = 1;  // Imaginons que 1 = Moyen
    cout << "Confusion possible : couleur = " << couleur << ", taille = " << taille << endl;
    // On ne sait pas s’il s’agit de la même signification ou non

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
