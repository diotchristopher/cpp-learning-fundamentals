// Inheritance.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

class Character {
public:
    string name;
    int health;

    void displayStats() {
        cout << name << " | Vie : " << health << endl;
    }
};

class Warrior : public Character {
public:
    int strength;

    void attack() {
        cout << name << " attaque avec une épée (force : " << strength << ")" << endl;
    }
};

class Healer : public Character {
public:
    int mana;

    void heal(Character& ally) {
        cout << name << " soigne " << ally.name << " (+20 PV)" << endl;
        ally.health += 20;
    }
};

int main() {
    Warrior w;
    w.name = "Bjorn";
    w.health = 100;
    w.strength = 30;

    Healer h;
    h.name = "Sana";
    h.health = 60;
    h.mana = 50;

    w.displayStats();
    h.displayStats();

    w.attack();
    h.heal(w);

    w.displayStats();  // Bjorn a été soigné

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
