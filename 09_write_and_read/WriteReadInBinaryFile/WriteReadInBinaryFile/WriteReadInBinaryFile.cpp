// WriteReadInBinaryFile.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>
#include <cstring> // Pour strcpy_s()

using namespace std;

struct Player {
    char name[50];     // Chaîne C à taille fixe (utilisable en binaire)
    int health;
    int score;
    int inventory[3];  // Inventaire de taille fixe
};

void saveGame(const Player& p) {
    ofstream file("game.dat", ios::binary);
    if (!file) {
        cerr << "Erreur lors de la sauvegarde." << endl;
        return;
    }

    file.write(reinterpret_cast<const char*>(&p), sizeof(Player));
    file.close();
    cout << "Sauvegarde binaire réussie." << endl;
}

void loadGame(Player& p) {
    ifstream file("game.dat", ios::binary);
    if (!file) {
        cerr << "Erreur lors du chargement." << endl;
        return;
    }

    file.read(reinterpret_cast<char*>(&p), sizeof(Player));
    file.close();
    cout << "Chargement binaire réussi." << endl;
}

int main() {
    Player joueur = {};

    // Initialisation des données
    strcpy_s(joueur.name, sizeof(joueur.name), "Arthur");
    joueur.health = 100;
    joueur.score = 2000;
    joueur.inventory[0] = 5;
    joueur.inventory[1] = 7;
    joueur.inventory[2] = 9;

    // Sauvegarde
    saveGame(joueur);

    // Réinitialisation
    strcpy_s(joueur.name, sizeof(joueur.name), "???");
    joueur.health = 0;
    joueur.score = 0;
    for (int i = 0; i < 3; ++i) joueur.inventory[i] = -1;

    // Affichage avant chargement
    cout << "\nAvant chargement :\n";
    cout << "Nom : " << joueur.name << ", Santé : " << joueur.health
        << ", Score : " << joueur.score << ", Inventaire : ";
    for (int i = 0; i < 3; ++i) cout << joueur.inventory[i] << " ";
    cout << "\n";

    // Chargement
    loadGame(joueur);

    // Affichage après chargement
    cout << "\nAprès chargement :\n";
    cout << "Nom : " << joueur.name << ", Santé : " << joueur.health
        << ", Score : " << joueur.score << ", Inventaire : ";
    for (int i = 0; i < 3; ++i) cout << joueur.inventory[i] << " ";
    cout << "\n";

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
