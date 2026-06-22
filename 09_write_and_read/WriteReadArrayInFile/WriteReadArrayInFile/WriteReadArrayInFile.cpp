// WriteReadArrayInFile.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>

using namespace std;

void saveInventory(int items[], int size) {
    ofstream file("inventory.txt"); // crée ou écrase le fichier

    if (file.is_open()) {
        file << size << "\n"; // Toujours stocker la taille si elle n'est pas définie ailleurs
        for (int i = 0; i < size; ++i)
            file << items[i] << "\n";

        file.close();
        cout << "Sauvegarde reussie !" << endl;
    } else {
        cerr << "Erreur lors de l’ouverture du fichier." << endl;
    }
}

void loadInventory(int items[], int size) {
    ifstream file("inventory.txt");

    if (file.is_open()) {
        file >> size;
        for (int i = 0; i < size; i++) {
            file >> items[i];
        }
        file.close();
        cout << "Chargement reussi." << endl;
    } else {
        cerr << "Sauvegarde introuvable." << endl;
    }
}


int main()
{
    const int MAX_SIZE = 100;
    int items[MAX_SIZE] = { 10, 20, 30, 40, 50 };
    int size = 5;

    // Sauvegarde des données
    saveInventory(items, size);

    // Simule une perte de données
    for (int i = 0; i < size; i++) {
        items[i] = 0;
    }

    cout << "Inventaire apres reinitialisation : ";
    for (int i = 0; i < size; i++) {
        cout << items[i] << " ";
    }
    cout << endl;

    // Chargement depuis le fichier
    loadInventory(items, size);

    cout << "Inventaire apres chargement : ";
    for (int i = 0; i < size; i++) {
        cout << items[i] << " ";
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
