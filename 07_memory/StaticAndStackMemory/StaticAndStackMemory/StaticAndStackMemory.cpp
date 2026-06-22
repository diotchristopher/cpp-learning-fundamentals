// StaticAndStackMemory.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>

using namespace std;

// === Mémoire statique ===

// Variables globales initialisées dans le segment DATA
int scoreGlobal = 0;
int maxHealth = 100;

// Variables globales non initialisées dans le segment BSS
// BSS : initialisée à 0 par défaut
int ammo;
static float maxArmor;

void updatePlayerPosition() {
    // === Mémoire de la pile (stack) ===
    float playerX = 125.0f;  // position temporaire X du joueur
    float playerY = 300.0f;  // position temporaire Y du joueur

    cout << "Position du joueur : (" << playerX << ", " << playerY << ")\n";
}

void calculateDamage() {
    // === Mémoire de la pile (stack) ===
    int baseDamage = 50;
    float criticalMultiplier = 1.5f;

    // static_cast ici convertis le résultat float (75.0) en int (75), en supprimant la partie décimale
    int finalDamage = static_cast<int>(baseDamage * criticalMultiplier); // temporaire

    cout << "Degats infliges : " << finalDamage << "\n";
}

void displayHUD() {
    // === Mémoire de la pile (stack) ===
    string playerName = "Link";  // variable temporaire
    int currentHealth = 80;      // donnée HUD temporaire

    // Utilisation d’une variable globale (maxHealth)
    cout << playerName << " : " << currentHealth << "/" << maxHealth << " PV\n";
}

void addScore(int points) {
    // === Accès à une variable globale (DATA) ===
    scoreGlobal += points; // modification d'une variable globale
}

void trackEnemiesKilled() {
    // === Mémoire statique (locale à la fonction, DATA) ===
    static int enemiesKilled = 0; // reste en mémoire après le retour de la fonction
    enemiesKilled++;
    cout << "Ennemis tues : " << enemiesKilled << endl;
}

int main() {
    cout << "--- Debut de la boucle de jeu ---\n";
    cout << endl;
    updatePlayerPosition(); // Affiche une position temporaire (pile)
    calculateDamage();      // Calcule des dégâts critiques (pile)
    displayHUD();           // Affiche les PV actuels (pile + statique : DATA)
    addScore(100);          // Modifie une variable globale (statique : DATA)
    trackEnemiesKilled();   // Affiche : Ennemis tués : 1 (statique : DATA)
    trackEnemiesKilled();   // Affiche : Ennemis tués : 2 (Incrémente)
    trackEnemiesKilled();   // Affiche : Ennemis tués : 3 (Incrémente encore)
    cout << endl;
    cout << "Score global actuel : " << scoreGlobal << endl;
    cout << endl;
    cout << "--- Fin de la boucle de jeu ---\n";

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
