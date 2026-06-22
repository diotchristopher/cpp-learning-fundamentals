// SmartPointerMemory.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <memory>

using namespace std;

// Classe commune utilisée dans tous les exemples
class Enemy {
public:
    Enemy(const string& name, int hp) : name(name), health(hp) {
        cout << "Le " << name << " est cree\n";
    }
    ~Enemy() {
        cout << "Le " << name << " est detruit\n";
    }
    void takeDamage(int dmg) {
        health -= dmg;
        cout << name << " subit " << dmg << " degats. PV restants : " << health << "\n";
    }
    void print() {
        cout << name << " : " << health << " PV\n";
    }

private:
    string name;
    int health;
};

void spawnEnemy() {
    cout << "\n[Spawn ennemi]\n";
    cout << endl;
    // === unique_ptr : Propriétaire exclusif ===
    unique_ptr<Enemy> boss = make_unique<Enemy>("Zombie", 55);
    boss->print();
    
    // Pas besoin de delete : auto-destruction à la fin
}

void spawnWithSharedPtr() {
    cout << "\n[shared_ptr : Ennemi partage par plusieurs systemes]\n";

    // === shared_ptr : Référence partagée par plusieurs systèmes ===
    shared_ptr<Enemy> boss = make_shared<Enemy>("Squelette", 45);

    // Référencé aussi par l'interface et l'IA
    shared_ptr<Enemy> uiSystem = boss;
    shared_ptr<Enemy> aiSystem = boss;

    uiSystem->print();
    aiSystem->takeDamage(30);
    boss->print();

    // Destruction automatique une fois que toutes les copies sont hors de portée
}

void spawnWithWeakPtr() {
    cout << "\n[weak_ptr : Observation sans ownership (UI)]\n";

    // === weak_ptr : Observation sans possession ===
    weak_ptr<Enemy> observer;

    {
        shared_ptr<Enemy> boss = make_shared<Enemy>("Slime", 35);
        observer = boss;

        if (auto ref = observer.lock()) {
            cout << "UI : le boss est en vie\n";
            ref->print();
        }
    } // Le boss est détruit ici car plus aucun shared_ptr actif

    // L'observateur (UI) vérifie s'il est encore vivant
    if (auto ref = observer.lock()) {
        ref->print();
    }
    else {
        cout << "UI : boss disparu, cacher la barre de vie\n";
    }
}

int main() {
    spawnEnemy();           // unique_ptr
    spawnWithSharedPtr();   // shared_ptr
    spawnWithWeakPtr();     // weak_ptr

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
