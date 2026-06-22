// state_machine.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>

using namespace std;

enum class State { Idle, Attack, Flee };

int main() {
    State currentState = State::Idle;
    string input;

    while (true) {
        cout << "Enter state (idle/attack/flee/exit): ";
        cin >> input;

        if (input == "exit") {
            break;
        }
        else if (input == "idle") {
            currentState = State::Idle;
        }
        else if (input == "attack") {
            currentState = State::Attack;
        }
        else if (input == "flee") {
            currentState = State::Flee;
        }
        else {
            cout << "Unknown command! Try again.\n";
            continue;
        }

        switch (currentState) {
        case State::Idle: 
            cout << "Player is idle.\n"; 
            break;
        case State::Attack: 
            cout << "Player attacks!\n"; 
            break;
        case State::Flee: 
            cout << "Player flees!\n"; 
            break;
        }
    }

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
