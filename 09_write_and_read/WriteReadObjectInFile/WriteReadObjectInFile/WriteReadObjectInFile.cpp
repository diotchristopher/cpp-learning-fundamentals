// WriteReadObjectInFile.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

struct Player {
    std::string name;
    int health;
    int score;
    int inventory[3]; // taille fixe et connue
};

void saveGame(const Player& p) {
    ofstream file("game.txt"); // crée ou écrase le fichier

    if (file.is_open()) {
        file << p.name << "\n";
        file << p.health << "\n";
        file << p.score << "\n";

        for (int i = 0; i < 3; ++i)
        {
            file << p.inventory[i] << "\n";
        }
        file.close();
        cout << "Sauvegarde reussie." << endl;
    } else {
        cerr << "Erreur lors de l'ouverture du fichier." << endl;
    }
}

void loadGame(Player& p) {
    ifstream file("game.txt");

    if (file.is_open()) {
        // Lire les données dans le même ordre que l'écriture
        getline(file, p.name); // Lit une ligne complète, y compris les espaces
        file >> p.health;
        file >> p.score;

        for (int i = 0; i < 3; ++i)
        {
            file >> p.inventory[i];
        }
        file.close();
        cout << "Chargement reussi." << endl;
    } else {
        cerr << "Sauvegarde introuvable." << endl;
    }
}


int main()
{
    Player joueur1 = {
    "Arthur",
    100,
    2500,
    {1, 3, 7}
    };

    // Sauvegarde des donnees du joueur
    saveGame(joueur1);

    // Simulation d'une perte de donnees
    joueur1.name = "???";
    joueur1.health = 0;
    joueur1.score = 0;
    for (int i = 0; i < 3; ++i) {
        joueur1.inventory[i] = -1;
    }

    cout << "\nDonnees apres reinitialisation :\n";
    cout << "Nom : " << joueur1.name << ", Sante : " << joueur1.health
        << ", Score : " << joueur1.score << ", Inventaire : ";
    for (int i = 0; i < 3; ++i)
    {
        cout << joueur1.inventory[i] << " ";
    }

    cout << "\n\n";

    // Chargement depuis le fichier
    loadGame(joueur1);

    // Affichage des données apres rechargement
    cout << "\nDonnees apres chargement :\n";
    cout << "Nom : " << joueur1.name << ", Sante : " << joueur1.health
        << ", Score : " << joueur1.score << ", Inventaire : ";
    for (int i = 0; i < 3; ++i) 
    {
        cout << joueur1.inventory[i] << " ";
    }

    cout << endl;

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
