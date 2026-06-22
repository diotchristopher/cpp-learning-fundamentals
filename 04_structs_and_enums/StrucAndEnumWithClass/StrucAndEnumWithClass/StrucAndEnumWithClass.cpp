// StrucAndEnumWithClass.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>

using namespace std;

// ENUM pour les types d'armes
enum class WeaponType {
    Sword,
    Bow,
    Staff
};

// Fonction utilitaire pour afficher le type d'arme
string getWeaponTypeName(WeaponType type) {
    switch (type) {
    case WeaponType::Sword: return "Sword";
    case WeaponType::Bow: return "Bow";
    case WeaponType::Staff: return "Staff";
    default: return "Unknown";
    }
}

// STRUCT : pour les statistiques de l'arme
struct Stats {
    int damage;
    float range;
};

// CLASSE : représente une arme
class Weapon {
private:
    string name;
    Stats stats;
    WeaponType type;

public:
    Weapon(const string& name, const Stats& stats, WeaponType type)
        : name(name), stats(stats), type(type) {
    }

    void displayInfo() const {
        cout << "Weapon: " << name << "\n"
            << "Damage: " << stats.damage << "\n"
            << "Range: " << stats.range << " meters\n"
            << "Type: " << getWeaponTypeName(type) << "\n";
    }
};

int main() {
    Stats stats = { 75, 2.0f };
    Weapon bow("Shadow Bow", stats, WeaponType::Bow);

    bow.displayInfo();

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
