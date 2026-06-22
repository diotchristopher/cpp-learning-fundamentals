// WriteReadVarsInFile.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>

using namespace std;

void saveGame(int score, int health) {
    ofstream file("save.txt"); // crée ou écrase le fichier

    if (file.is_open()) {
        file << score << endl;
        file << health << endl;
        file.close();
        cout << "Sauvegarde reussie !" << endl;
    }
    else {
        cerr << "Erreur lors de l’ouverture du fichier." << endl;
    }
}

void loadGame(int& score, int& health) {
    ifstream file("save.txt");

    if (file.is_open()) {
        // Lire les données dans le même ordre que l'écriture
        file >> score;
        file >> health;
        file.close();
        cout << "Chargement reussi." << endl;
    }
    else {
        cerr << "Sauvegarde introuvable." << endl;
    }
}


int main()
{
    int score = 500;
    int health = 90;

    saveGame(score, health);    // Sauvegarde des données
    score = 0; health = 0;      // Simule une perte de données

    loadGame(score, health);    // Recharge depuis le fichier
    cout << "Score: " << score << ", Vie: " << health << endl;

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
