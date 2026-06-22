// Polymorphism.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

// Classe de base
class Character {
public:
    virtual void attack() {
        cout << "Le joueur attaque." << endl;
    }
};

// Classe dérivée : Policier
class Policier : public Character {
public:
    void attack() override {
        cout << "Le policier utilise un taser." << endl;
    }
};

// Classe dérivée : Voleur
class Voleur : public Character {
public:
    void attack() override {
        cout << "Le voleur donne un coup de pied." << endl;
    }
};

int main() {
    Character personnage;
    Policier p1;
    Voleur p2;

    cout << "Début du combat :" << endl;

    personnage.attack();  // Le joueur attaque.
    p1.attack();          // Le policier utilise un taser.
    p2.attack();          // Le voleur donne un coup de pied.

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
