// HeapMemory.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <memory>
#include <vector>

using namespace std;

// Classe utilisée dans plusieurs exemples
class Enemy {
public:
    Enemy(const string& name, int hp) : name(name), health(hp) {
        cout << "Le " << name << " est cree\n";
    }
    ~Enemy() {
        cout << "Le " << name << " est detruit\n";
    }
    void print() {
        cout << name << " : " << health << " PV\n";
    }

private:
    string name;
    int health;
};

void manageDynamicInventory() {
    int itemCount = 3;
    // === Tableau  alloué dynamiquement ===
    string* inventory = new string[itemCount];

    inventory[0] = "Epee";
    inventory[1] = "Bouclier";
    inventory[2] = "Potion";

    cout << "\n[Inventaire]\n";
    for (int i = 0; i < itemCount; ++i)
        cout << "- " << inventory[i] << "\n";

    delete[] inventory;
}

void spawnEnemy() {
    cout << "\n[Spawn ennemi]\n";
    cout << endl;
    // === Objet alloué dynamiquement ===
    Enemy* boss = new Enemy("Zombie", 55);
    boss->print();
    delete boss;
}

void memoryLeak() {
    cout << "\n[Fuite memoire]\n";
    // === Fuite mémoire (oubli de delete) ===
    int* leak = new int(42);
    cout << "Valeur allouee : " << *leak << "\n";

    // BUG : oublie de delete donc consomme de la memoire inutilement
}

void doubleDelete() {
    cout << "\n[Double delete]\n";
    // === Double delete (comportement indéfini) ===
    int* ptr = new int(10);
    delete ptr; // ok
    // Deuxième suppression invalide :
    delete ptr; // comportement indéfini
}

void danglingPointerAfterDelete() {
    cout << "\n[Pointeur sauvage apres delete]\n";
    // === Pointeur sauvage : accès après suppression ===
    Enemy* e = new Enemy("Zombie", 55);
    delete e;
    // Utilisation après delete : pointeur sauvage
    e->print(); // ❌ comportement indéfini
}

Enemy* createEnemyOnStack() {
    // === Pointeur retourné vers une variable locale ===
    Enemy e("Squelette", 45);
    return &e; // e sera détruit en sortant de la fonction (pile)
}

void stackDanglingPointer() {
    cout << "\n[Pointeur sauvage retour local]\n";
    // === Utilisation d’un pointeur vers une variable locale détruite ===
    Enemy* ptr = createEnemyOnStack();
    ptr->print(); // pointeur vers mémoire invalide
}

void invalidPointerAfterClear() {
    cout << "\n[Pointeur invalide apres clear]\n";
    // === Pointeur vers objet supprimé dans une boucle de jeu ===
    vector<Enemy*> enemies;
    enemies.push_back(new Enemy("Squelette", 45));
    enemies.push_back(new Enemy("Slime", 25));

    Enemy* ptr = enemies[0];
    // Suppression de tous les ennemis
    for (Enemy* e : enemies) delete e;
    enemies.clear();

    // Utilisation du pointeur vers un ennemi supprimé
    ptr->print(); // comportement indéfini
}

int main() {
    manageDynamicInventory();   // Tableau dynamique
    spawnEnemy();               // Objet dans le tas
    memoryLeak();               // Fuite mémoire
    doubleDelete();             // Double delete
    danglingPointerAfterDelete(); // Pointeur sauvage
    stackDanglingPointer();       // Pointeur vers pile
    invalidPointerAfterClear();   // Pointeur invalide après clear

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
