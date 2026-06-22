// StructAndEnumWithoutClass.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <vector>

// ENUM : définit un ensemble de valeurs possibles (souvent utilisé pour les états, types, etc.)
enum class CharacterState {
    Idle,
    Walking,
    Running,
    Jumping,
    Attacking
};

// STRUCTURE : regroupement de variables sous un même type (utile pour les entités, composants, etc.)
struct Vector2 {
    float x;
    float y;
};

struct Character {
    std::string name;
    int health;
    Vector2 position;
    CharacterState state;
};

// Fonction d'affichage de l'état du personnage
std::string getStateName(CharacterState state) {
    switch (state) {
    case CharacterState::Idle: return "Idle";
    case CharacterState::Walking: return "Walking";
    case CharacterState::Running: return "Running";
    case CharacterState::Jumping: return "Jumping";
    case CharacterState::Attacking: return "Attacking";
    default: return "Unknown";
    }
}

int main() {
    // Création d'un personnage
    Character hero;
    hero.name = "Archer";
    hero.health = 100;
    hero.position = { 0.0f, 0.0f };
    hero.state = CharacterState::Idle;

    // Affichage
    std::cout << "Name: " << hero.name << std::endl;
    std::cout << "Health: " << hero.health << std::endl;
    std::cout << "Position: (" << hero.position.x << ", " << hero.position.y << ")" << std::endl;
    std::cout << "State: " << getStateName(hero.state) << std::endl;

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
