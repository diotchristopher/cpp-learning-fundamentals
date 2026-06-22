// ClassAndObjects.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

class Player {
public:
    string name;
    int health;
    int level;
    int xp;

    void introduce() {
        cout << "Nom : " << name << ", Vie : " << health
            << ", Niveau : " << level << ", XP : " << xp << endl;
    }
};

int main() {
    Player p1;
    p1.name = "Alex";
    p1.health = 100;
    p1.level = 1;
    p1.xp = 0;

    Player p2;
    p2.name = "Luna";
    p2.health = 80;
    p2.level = 2;
    p2.xp = 150;

    p1.introduce();
    p2.introduce();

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
