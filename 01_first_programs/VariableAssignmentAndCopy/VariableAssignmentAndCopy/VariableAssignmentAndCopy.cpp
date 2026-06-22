// VariableAssignmentAndCopy.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream> // Librairie utilisée

using namespace std; // Évite d’écrire std:: devant cout, string, etc.

int main() {
    // Déclaration d'une variable 'age' et affectation d'une valeur
    int age = 25;

    // Réutilisation de la variable 'age' et réaffectation de la valeur
    age = 30;
    cout << "Age après réaffectation : " << age << endl; // Affiche 30

    // Création d'une copie de la valeur de 'age' dans une nouvelle variable
    int autreAge = age; // Ici, on copie la valeur de 'age' dans 'autreAge'
    cout << "Autre age (copie de 'age') : " << autreAge << endl; // Affiche 30

    // Modification de 'autreAge', mais 'age' reste inchangé
    autreAge = 35;
    cout << "Autre age après modification : " << autreAge << endl; // Affiche 35
    cout << "Age après modification d'Autre age : " << age << endl; // Affiche 30, 'age' reste inchangé

    return 0; // Signifie que le programme s'est exécuté sans problème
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
