// Encapsulation.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

using namespace std;

class BankAccount {
private:
    int balance;  // Donnée protégée

public:
    BankAccount() {
        balance = 0;
    }

    // Setter (permet de modifier la valeur)
    void deposit(int amount) {
        if (amount > 0) balance += amount;
    }

    // Getter (permet de lire la valeur)
    int getBalance() {
        return balance;
    }
};

int main() {
    BankAccount account;
    account.deposit(200);
    cout << "Solde : " << account.getBalance() << " euros" << endl;

    // Erreur : accès direct interdit
    // account.balance = 1000; // <- Cela génère une erreur de compilation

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
